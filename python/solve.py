"""Solve a Grey is Odd puzzle on the FPGA: python solve.py puzzle.json [sim] [--hide]"""
import json, sys, time
from greyodd import Puzzle, Search
from q42 import Q42Backend

args = [a for a in sys.argv[1:] if a not in ("sim", "--hide")]
puzzle = Puzzle(**json.load(open(args[0])))
search = Search(puzzle, pc_regions=False)
if search.qubits > 16:          # larger grids: let the PC solve the odd/even rules of the regions too
    search = Search(puzzle, pc_regions=True)
print(puzzle.draw(set()))
print(f"\n{search.free} free choices = {2**search.free} candidates, {len(search.checks)} checks, "
      f"{search.qubits} qubits, {search.steps} Grover steps")
if search.qubits > 16: sys.exit("This puzzle does not fit in 16 qubits.")
backend = Q42Backend(simulate="sim" in sys.argv)
for steps in (0, search.steps):
    t = time.time()
    r = backend.run(search.circuit(steps), shots=1000).result()
    wall = time.time() - t
    counts = {int(k, 2): v for k, v in r.get_counts().items()}
    good = sum(v for k, v in counts.items() if puzzle.valid(search.marks(k)))
    d = r.results[0]
    print(f"{steps:2} Grover steps: {good/10:5.1f}% of 1000 measurements obey all rules "
          f"({d.gates} gates, {d.clock_cycles/50e6:.2f} s on the FPGA, {wall:.1f} s in all)")
best = max(counts, key=counts.get)
print("most frequent answer obeys all rules:", puzzle.valid(search.marks(best)))
if "--hide" not in sys.argv: print("\n" + puzzle.draw(search.marks(best)))
backend.link.close()
