"""Grey is Odd: mark cells so that every row and column holds the given number of marks,
every grey region an odd number and every white region an even number.

Split of the work
  PC    builds the circuit from the rules. Whether a row or column count is odd or even is a linear
        equation, so it solves those with elimination: every cell becomes an XOR of a few free
        yes/no choices. A 4x4 grid goes from 16 cells to 9 choices.
  FPGA  puts one qubit on each free choice and uses Grover's search to find the choice for which
        every count and every grey or white region is right. The answer is not in the circuit.
  pc_regions=True also lets the PC solve the region rules, which saves qubits on larger grids.
"""
from functools import lru_cache
from itertools import product
from math import asin, pi, sqrt
import random

from qiskit import QuantumCircuit
from qiskit.circuit.library import XGate, ZGate

class Dead(Exception):
    """The fixed cells already break a rule."""


class Puzzle:
    def __init__(self, regions, grey, cols, rows):
        self.regions, self.grey, self.cols, self.rows = regions, grey, cols, rows
        self.h, self.w = len(rows), len(cols)
        self.lines = [([(r, c) for c in range(self.w)], rows[r]) for r in range(self.h)] + \
                     [([(r, c) for r in range(self.h)], cols[c]) for c in range(self.w)]
        names = sorted(set("".join(regions)))
        self.areas = [([(r, c) for r in range(self.h) for c in range(self.w) if regions[r][c] == n], int(n in grey))
                      for n in names]

    def valid(self, marks):
        return all(sum(x in marks for x in cells) == n for cells, n in self.lines) and \
               all(sum(x in marks for x in cells) % 2 == p for cells, p in self.areas)

    def draw(self, marks):
        out = ["    " + " ".join(map(str, self.cols))]
        for r in range(self.h):
            out.append(f"{self.rows[r]} | " + " ".join(
                "#" if (r, c) in marks else ("," if self.regions[r][c] in self.grey else ".") for c in range(self.w)))
        return "\n".join(out)


# ---------------------------------------------------------------------------- the PC's part
def eliminate(puzzle, fixed, pc_regions=True):
    """Solve the odd/even rules. Returns cell -> (mask of free choices, constant), and their number."""
    cells = [(r, c) for r in range(puzzle.h) for c in range(puzzle.w)]
    bit = {x: 1 << i for i, x in enumerate(cells)}
    one = 1 << len(cells)
    rows = [sum(bit[x] for x in cs) | (one if n % 2 else 0) for cs, n in puzzle.lines + (puzzle.areas if pc_regions else [])]
    rows += [bit[x] | (one if v else 0) for x, v in fixed.items()]
    pivots = {}
    for row in rows:
        for p, v in pivots.items():
            if row & p: row ^= v
        if row == one: raise Dead
        if row:
            p = row & -row
            for k in pivots:
                if pivots[k] & p: pivots[k] ^= row
            pivots[p] = row
    free = [bit[x] for x in cells if bit[x] not in pivots]
    form = {}
    for x in cells:
        b = bit[x]
        if b in pivots:
            v = pivots[b]
            form[x] = (sum(1 << i for i, f in enumerate(free) if v & f), 1 if v & one else 0)
        else:
            form[x] = (1 << free.index(b), 0)
    return form, len(free)


@lru_cache(None)
def cubes(f, d):
    """Cheapest XOR of products for truth table f on d bits, as a tuple of (mask, value)."""
    if f == 0: return ()
    if f == (1 << (1 << d)) - 1: return ((0, 0),)
    h, b = 1 << (d - 1), 1 << (d - 1)
    f0, f1 = f & ((1 << h) - 1), f >> h
    a, c, x = cubes(f0, d - 1), cubes(f1, d - 1), cubes(f0 ^ f1, d - 1)
    lit0 = lambda t: tuple((m | b, v) for m, v in t)
    lit1 = lambda t: tuple((m | b, v | b) for m, v in t)
    return min((lit0(a) + lit1(c), a + lit1(x), c + lit0(x)), key=len)


def line_check(cells, count, form, rnd, tries=60):
    """How to test one row or column: CNOTs to prepare, then products whose XOR says 'count is right'."""
    order = 0
    for m, _ in (form[x] for x in cells): order |= m
    qubits = [i for i in range(order.bit_length()) if order >> i & 1]
    best = None
    for _ in range(tries):
        perm = qubits[:]; rnd.shuffle(perm)
        basis = {}
        for m, _ in (form[x] for x in cells):
            for p, v in basis.items():
                if m >> p & 1: m ^= v
            if m:
                p = next(q for q in perm if m >> q & 1)
                for k in basis:
                    if basis[k] >> p & 1: basis[k] ^= m
                basis[p] = m
        piv = list(basis); d = len(piv); truth = 0; seen = set()
        for y in range(1 << d):
            n = sum((sum((y >> i & 1) & (form[x][0] >> piv[i] & 1) for i in range(d)) + form[x][1]) % 2 for x in cells)
            seen.add(n)
            truth |= (n == count) << y
        if count not in seen: raise Dead
        if seen == {count}: return None                     # always right, nothing to test
        cx = [(q, p) for p, m in basis.items() for q in qubits if m >> q & 1 and q != p]
        terms = [(sum(1 << piv[i] for i in range(d) if m >> i & 1), sum(1 << piv[i] for i in range(d) if v >> i & 1))
                 for m, v in cubes(truth, d)]
        cost = 2 * len(cx) + 2 * len(terms)
        if best is None or cost < best[0]: best = (cost, cx, terms)
    return best[1:]


def area_check(cells, odd, form):
    """The same for a region: only odd or even matters, so one XOR of choices is enough."""
    mask, const = 0, 0
    for x in cells: mask ^= form[x][0]; const ^= form[x][1]
    if not mask:
        if const != odd: raise Dead
        return None
    q = [i for i in range(mask.bit_length()) if mask >> i & 1]
    return [(a, q[0]) for a in q[1:]], [(1 << q[0], (odd ^ const) << q[0])]


class Search:
    """Grover's search for one puzzle, optionally with some cells already filled in by the PC."""

    def __init__(self, puzzle, fixed=None, seed=1, pc_regions=True):
        self.puzzle = puzzle
        self.form, self.free = eliminate(puzzle, fixed or {}, pc_regions)
        rnd = random.Random(seed)
        self.checks = [c for c in (line_check(cs, n, self.form, rnd) for cs, n in puzzle.lines) if c]
        # Row counts and column counts have the same total, so the last line is right when all others
        # are; the same goes for the last region. Leave out the most expensive one of each.
        size = lambda c: len(c[0]) + len(c[1])
        if self.checks: self.checks.remove(max(self.checks, key=size))
        if not pc_regions:
            areas = [c for c in (area_check(cs, n, self.form) for cs, n in puzzle.areas) if c]
            if areas: areas.remove(max(areas, key=size))
            self.checks += areas
        self.counter = len(self.checks).bit_length()
        self.qubits = self.free + self.counter + (1 if self.checks else 0)
        self.steps = max(1, round(pi / 4 / asin(1 / sqrt(1 << self.free)) - .5)) if self.free else 0

    def marks(self, value):
        return {x for x, (m, c) in self.form.items() if (bin(m & value).count("1") + c) % 2}

    def circuit(self, steps=None):
        f, b = self.free, self.counter
        flag, cnt = f + b, list(range(f, f + b))
        qc = QuantumCircuit(self.qubits, f)
        def flip(target, mask, value, gate=XGate):
            ctrl = [q for q in range(self.qubits) if mask >> q & 1]
            if not ctrl: qc.append(gate(), [target]); return
            state = sum(1 << i for i, q in enumerate(ctrl) if value >> q & 1)
            qc.append(gate().control(len(ctrl), ctrl_state=state, annotated=False), ctrl + [target])
        def test(cx, terms):
            for q, p in cx: qc.cx(q, p)
            for m, v in terms: flip(flag, m, v)
        def untest(cx, terms):
            for m, v in terms: flip(flag, m, v)
            for q, p in reversed(cx): qc.cx(q, p)
        def count(up):                              # counter +1 or -1 when the flag is set
            for k in (reversed(range(b)) if up else range(b)):
                m = 1 << flag | sum(1 << q for q in cnt[:k])
                flip(cnt[k], m, m)
        qc.h(range(f))
        for _ in range(self.steps if steps is None else steps):
            for c in self.checks: test(*c); count(True); untest(*c)
            k = len(self.checks)                    # sign flip where every check passed
            want = sum(1 << q for i, q in enumerate(cnt) if k >> i & 1)
            top = cnt[-1]                           # the highest counter bit of k is always 1
            flip(top, sum(1 << q for q in cnt[:-1]), want & ~(1 << top), ZGate)
            for c in reversed(self.checks): test(*c); count(False); untest(*c)
            qc.h(range(f))
            qc.x(f - 1); flip(f - 1, (1 << f - 1) - 1, 0, ZGate); qc.x(f - 1)
            qc.h(range(f))
        qc.measure(range(f), range(f))
        return qc

    def gates_per_step(self):
        return 2 * sum(2 * len(cx) + 2 * len(t) + self.counter for cx, t in self.checks) + 2 * self.free + 4

    def seconds(self):
        """Gate time on the FPGA (one gate takes 2^qubits clocks, plus some for loading)."""
        return self.steps * self.gates_per_step() * ((1 << max(self.qubits, 2)) + 20) / 50e6
