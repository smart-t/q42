"""Make a Grey is Odd puzzle with exactly one solution: python make_puzzle.py [size] [seed] > puzzle.json
Only the clues are written, not the solution."""
import json, random, sys
from collections import Counter

n = int(sys.argv[1]) if len(sys.argv) > 1 else 4
rnd = random.Random(int(sys.argv[2]) if len(sys.argv) > 2 else 1)
cells = [(r, c) for r in range(n) for c in range(n)]

def regions():
    """Random connected regions of 2 to 5 cells."""
    while True:
        left, out = set(cells), {}
        while left:
            size, reg = rnd.randint(2, 5), [min(left)]
            left.remove(reg[0])
            while len(reg) < size:
                near = [y for r, c in reg for y in ((r+1, c), (r-1, c), (r, c+1), (r, c-1)) if y in left]
                if not near: break
                reg.append(rnd.choice(near)); left.remove(reg[-1])
            name = chr(65 + len(set(out.values())))
            for x in reg: out[x] = name
        if min(Counter(out.values()).values()) >= 2 and len(set(out.values())) >= n + 1: return out

ROW = [[(m >> c) & 1 for c in range(n)] for m in range(1 << n)]
def solutions(rows, cols, areas):
    found = []
    def go(r, acc, colsum):
        if len(found) > 1: return
        if r == n:
            if colsum == cols and all(sum(acc[a][b] for a, b in cs) % 2 == p for cs, p in areas): found.append(acc)
            return
        for m in ROW:
            if sum(m) == rows[r]:
                s = [a + b for a, b in zip(colsum, m)]
                if all(a <= b for a, b in zip(s, cols)): go(r + 1, acc + [m], s)
    go(0, [], [0] * n)
    return len(found)

while True:
    reg = regions()
    g = [[rnd.randint(0, 1) for _ in range(n)] for _ in range(n)]
    rows, cols = [sum(x) for x in g], [sum(x) for x in zip(*g)]
    if {0, n} & set(rows + cols) or len(set(rows + cols)) < 2: continue        # no giveaways
    names = sorted(set(reg.values()))
    areas = {k: [x for x in cells if reg[x] == k] for k in names}
    grey = "".join(k for k in names if sum(g[a][b] for a, b in areas[k]) % 2)
    if not 2 <= len(grey) <= len(names) - 2: continue
    if solutions(rows, cols, [(areas[k], int(k in grey)) for k in names]) == 1: break
json.dump(dict(regions=["".join(reg[r, c] for c in range(n)) for r in range(n)], grey=grey, cols=cols, rows=rows), sys.stdout)
print()
