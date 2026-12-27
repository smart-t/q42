"""Grover search for one secret number. python grover.py [qubits] [secret] [sim]"""
import sys, time
from math import asin, pi
from qiskit import QuantumCircuit, transpile
from qiskit_aer import AerSimulator
from q42 import Q42Backend, compile_for

args = [a for a in sys.argv[1:] if a != "sim"]
n = int(args[0]) if args else 4
secret = int(args[1]) if len(args) > 1 else 11 % 2**n

def grover(n, secret, steps):
    qc = QuantumCircuit(n, n)
    qc.h(range(n))
    def flip(value):                        # flip the sign of one single number
        off = [i for i in range(n) if not value >> i & 1]
        if off: qc.x(off)
        qc.h(n - 1); qc.mcx(list(range(n - 1)), n - 1); qc.h(n - 1)
        if off: qc.x(off)
    for _ in range(steps):
        flip(secret)                        # the oracle: marks the secret
        qc.h(range(n)); flip(0); qc.h(range(n))     # makes the marked number likelier
    qc.measure(range(n), range(n))
    return qc

steps = max(1, round(pi / 4 / asin(2 ** (-n / 2)) - 0.5))
backend = Q42Backend(simulate="sim" in sys.argv)
qc = compile_for(backend, grover(n, secret, steps))
t = time.time()
result = backend.run(qc, shots=1000).result()
wall = time.time() - t
counts = {int(k, 2): v for k, v in result.get_counts().items()}
r = result.results[0]
best = sorted(counts.items(), key=lambda x: -x[1])[:4]
print(f"{n} qubits, {2**n} numbers, {steps} Grover steps, {r.gates} gates")
print(f"secret {secret}, found {best[0][0]} in {best[0][1]/10:.1f}% of 1000 runs; top answers {best}")
print(f"gates took {r.clock_cycles/50e3:.2f} ms on the FPGA, {wall:.2f} s including the network and 1000 measurements")
ref = AerSimulator().run(transpile(grover(n, secret, steps), AerSimulator()), shots=100000).result().get_counts()
print(f"Qiskit's own simulator: {ref.get(format(secret, f'0{n}b'), 0)/1000:.1f}%")
backend.link.close()
sys.exit(best[0][0] != secret)
