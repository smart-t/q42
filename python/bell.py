"""Bell state: two entangled qubits always give the same answer. python bell.py [sim]"""
import sys
from qiskit import QuantumCircuit
from q42 import Q42Backend, compile_for

backend = Q42Backend(simulate="sim" in sys.argv)
qc = QuantumCircuit(2, 2)
qc.h(0)             # qubit 0 becomes 0 and 1 at once
qc.cx(0, 1)         # qubit 1 follows qubit 0
qc.measure([0, 1], [0, 1])
print(qc)
result = backend.run(compile_for(backend, qc), shots=4000).result()
print("Bell state:", dict(sorted(result.get_counts().items())))

# Same circuit, both qubits turned by a Hadamard before measuring. Two coins that merely
# agree would now give all four answers; entangled qubits still agree.
qx = QuantumCircuit(2, 2)
qx.h(0); qx.cx(0, 1); qx.h([0, 1]); qx.measure([0, 1], [0, 1])
print("Turned first:", dict(sorted(backend.run(compile_for(backend, qx, 0), shots=4000).result().get_counts().items())))

# CHSH test: anything that is not entangled stays at or below 2, quantum reaches 2.828
from math import pi
S = 0
for a, b, sign in [(0, pi/4, 1), (0, -pi/4, 1), (pi/2, pi/4, 1), (pi/2, -pi/4, -1)]:
    q = QuantumCircuit(2, 2)
    q.h(0); q.cx(0, 1); q.ry(-a, 0); q.ry(-b, 1); q.measure([0, 1], [0, 1])
    c = backend.run(compile_for(backend, q), shots=4000).result().get_counts()
    S += sign * sum(n if k[0] == k[1] else -n for k, n in c.items()) / 4000
print(f"CHSH score: {S:.3f} (limit without entanglement 2, quantum maximum 2.828)")
# leave the plain Bell state on the board for the buttons
backend.run(compile_for(backend, qc), shots=1000)
backend.link.close()
