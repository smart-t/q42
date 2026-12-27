"""Qiskit backend for the q42 quantum processor on the DE1-SoC.

    from q42 import Q42Backend
    backend = Q42Backend()              # the board, over ssh
    backend = Q42Backend(simulate=True) # the same Verilog, simulated on this PC
"""
import subprocess
import uuid
from collections import Counter
from pathlib import Path

import numpy as np
from qiskit import transpile
from qiskit.circuit import ControlledGate, Measure, Parameter
from qiskit.circuit.library import MCXGate, standard_gates as sg
from qiskit.providers import BackendV2, JobStatus, JobV1, Options
from qiskit.result import Result
from qiskit.transpiler import Target

HERE = Path(__file__).resolve().parent
ONE = 1 << 16


class Q42Error(RuntimeError):
    pass


class Link:
    """Talks to q42run, on the board or simulated, through its stdin and stdout."""

    def __init__(self, simulate=False, host="fpga"):
        if simulate:
            cmd, cwd = [str(HERE.parent / "sim" / "q42sim")], HERE.parent / "fpga"
        else:
            cmd, cwd = ["ssh", "-o", "BatchMode=yes", host, "/home/root/q42/q42run"], None
        self.p = subprocess.Popen(cmd, cwd=cwd, stdin=subprocess.PIPE, stdout=subprocess.PIPE, text=True)
        _, self.id, nq, gates = self.ask("id").split()
        self.max_qubits, self.max_gates = int(nq), int(gates)

    def send(self, text):
        self.p.stdin.write(text + "\n")

    def line(self):
        s = self.p.stdout.readline()
        if not s:
            raise Q42Error("lost the connection to q42run")
        if s.startswith("error"):
            raise Q42Error(s[6:].strip())
        return s.strip()

    def ask(self, text):
        self.send(text)
        self.p.stdin.flush()
        return self.line()

    def rows(self):
        out = []
        while (s := self.line()) != "end":
            out.append(s)
        return out

    def load(self, n, gates):
        self.send(f"begin {n}")
        for target, cmask, cval, m in gates:
            v = np.rint(np.array([m[0, 0], m[0, 1], m[1, 0], m[1, 1]]).view(float) * ONE).astype(int)
            self.send(f"g {target} {cmask} {cval} " + " ".join(map(str, v)))

    def run(self, shots, seed=0):
        _, cycles, norm = self.ask(f"run {shots} {seed}").split()
        return int(cycles), float(norm), [int(s) for s in self.rows()]

    def state(self):
        first = self.ask("state")
        rows = [first] + self.rows()
        return np.array([complex(*map(int, r.split())) for r in rows]) / ONE

    def raw(self, words):
        first = self.ask(f"raw {words}")
        return np.array([first] + self.rows(), dtype=np.uint32)

    def close(self):
        self.p.stdin.close()
        self.p.wait(timeout=10)


def to_gates(circuit):
    """Turn a transpiled circuit into q42 gates and a map from classical bit to qubit."""
    gates, measured = [], {}
    for ins in circuit.data:
        op, q = ins.operation, [circuit.find_bit(b).index for b in ins.qubits]
        if op.name == "barrier":
            continue
        if op.name == "measure":
            measured[circuit.find_bit(ins.clbits[0]).index] = q[0]
            continue
        if set(q) & set(measured.values()):
            raise Q42Error("q42 only supports measurements at the end of the circuit")
        if isinstance(op, ControlledGate) and op.base_gate.num_qubits == 1:
            ctrl, base = q[:-1], op.base_gate
            cmask = sum(1 << b for b in ctrl)
            cval = sum(1 << b for i, b in enumerate(ctrl) if op.ctrl_state >> i & 1)
        elif op.num_qubits == 1:
            cmask, cval, base = 0, 0, op
        else:
            raise Q42Error(f"gate {op.name} is not supported, transpile for this backend first")
        gates.append((q[-1], cmask, cval, np.asarray(base.to_matrix(), dtype=complex)))
    return gates, measured


class Q42Job(JobV1):
    def __init__(self, backend, result):
        super().__init__(backend, result.job_id)
        self._result = result

    def submit(self):
        pass

    def result(self):
        return self._result

    def status(self):
        return JobStatus.DONE


class Q42Backend(BackendV2):
    def __init__(self, simulate=False, host="fpga"):
        super().__init__(name="q42-sim" if simulate else "q42", backend_version="0.1")
        self.link = Link(simulate, host)
        a, b, c = Parameter("a"), Parameter("b"), Parameter("c")
        self._target = Target(num_qubits=self.link.max_qubits)
        for g in (sg.HGate(), sg.XGate(), sg.YGate(), sg.ZGate(), sg.SXGate(), sg.SGate(), sg.SdgGate(),
                  sg.TGate(), sg.TdgGate(), sg.RXGate(a), sg.RYGate(a), sg.RZGate(a), sg.PhaseGate(a),
                  sg.UGate(a, b, c), sg.CXGate(), sg.CYGate(), sg.CZGate(), sg.CHGate(), sg.CPhaseGate(a),
                  sg.CRXGate(a), sg.CRYGate(a), sg.CRZGate(a), sg.CCXGate(), Measure()):
            self._target.add_instruction(g, None)
        self._target.add_instruction(MCXGate, name="mcx")   # any number of controls

    @property
    def target(self):
        return self._target

    @property
    def max_circuits(self):
        return None

    @classmethod
    def _default_options(cls):
        return Options(shots=1024, memory=False, seed_simulator=None)

    def run(self, run_input, **options):
        circuits = run_input if isinstance(run_input, (list, tuple)) else [run_input]
        opts = {**self.options.__dict__, **options}
        results = [self._run_one(c, opts) for c in circuits]
        return Q42Job(self, Result.from_dict({
            "backend_name": self.name, "backend_version": self.backend_version,
            "job_id": str(uuid.uuid4()), "qobj_id": None, "success": True, "results": results}))

    def _run_one(self, circuit, opts):
        gates, measured = to_gates(circuit)
        if not measured:
            raise Q42Error("the circuit has no measurements")
        # Qiskit pads a circuit to the full 16 qubits; keep only the ones in use, because
        # every extra qubit doubles the time per gate.
        used = sorted({g[0] for g in gates} | set(measured.values())
                      | {b for g in gates for b in range(16) if g[1] >> b & 1})
        new = {q: i for i, q in enumerate(used)}
        def squeeze(mask):
            return sum(1 << i for q, i in new.items() if mask >> q & 1)
        gates = [(new[t], squeeze(cm), squeeze(cv), m) for t, cm, cv, m in gates]
        measured = {c: new[q] for c, q in measured.items()}
        self.link.load(len(used), gates)
        cycles, norm, shots = self.link.run(opts["shots"], opts.get("seed_simulator") or 0)
        memory = [hex(sum((s >> q & 1) << c for c, q in measured.items())) for s in shots]
        data = {"counts": dict(Counter(memory))}
        if opts.get("memory"):
            data["memory"] = memory
        return {"shots": len(shots), "success": True, "data": data, "status": "DONE",
                "header": {"name": circuit.name, "memory_slots": circuit.num_clbits,
                           "creg_sizes": [[r.name, r.size] for r in circuit.cregs],
                           "metadata": circuit.metadata or {}},
                "gates": len(gates), "clock_cycles": cycles, "norm": norm}


def compile_for(backend, circuit, level=1):
    """Transpile and keep the qubits in order, so the LEDs match the circuit."""
    return transpile(circuit, target=backend.target, optimization_level=level,
                     initial_layout=list(range(circuit.num_qubits)))
