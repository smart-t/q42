"""Compare the q42 core with exact mathematics: python test_core.py [sim|board]"""
import sys
from collections import Counter
import numpy as np
from q42 import Link

def exact(n, gates):
    v = np.zeros(2**n, complex); v[0] = 1
    i = np.arange(2**n)
    for t, cm, cv, m in gates:
        lo = i[((i >> t) & 1 == 0) & ((i & cm) == cv)]
        a, b = v[lo].copy(), v[lo | 1 << t].copy()
        v[lo], v[lo | 1 << t] = m[0, 0]*a + m[0, 1]*b, m[1, 0]*a + m[1, 1]*b
    return v

def random_gates(n, count, r):
    out = []
    for _ in range(count):
        q, _ = np.linalg.qr(r.normal(size=(2, 2)) + 1j*r.normal(size=(2, 2)))
        t = int(r.integers(n)); others = [x for x in range(n) if x != t]
        c = r.permutation(others)[:r.choice([0, 0, 1, 1, 2, min(3, n-1)])] if n > 1 else []
        cm = sum(1 << int(x) for x in c); cv = cm & int(r.integers(2**n))
        out.append((t, cm, cv, q))
    return out

where = sys.argv[1] if len(sys.argv) > 1 else "sim"
link = Link(simulate=where == "sim")
r = np.random.default_rng(42)
bad = 0
for n, g in [(2, 10), (2, 40), (3, 60), (4, 60), (5, 100), (8, 100), (10, 60), (4, 1500), (13, 60), (16, 40)]:
    gates = random_gates(n, g, r)
    link.load(n, gates)
    e, v = exact(n, gates), link.state()
    fid = abs(np.vdot(e, v))**2 / np.vdot(v, v).real
    cyc, norm, s = link.run(4000 if n <= 10 else 200)
    ok = fid > 0.999
    msg = ""
    if n <= 5:                                   # chi-square of the measured counts
        p = abs(v)**2 / norm; c = np.array([Counter(s).get(k, 0) for k in range(2**n)])
        use = p*len(s) > 5
        z = (((c - p*len(s))**2 / (p*len(s)))[use].sum() - use.sum()) / (2*use.sum())**.5
        ok &= z < 5; msg = f"counts z={z:+.1f}"
    bad += not ok
    print(f"{'ok ' if ok else 'BAD'} n={n:2} gates={g:4} fidelity={fid:.6f} largest error={abs(e-v).max():.1e} norm={norm:.5f} clocks={cyc} {msg}", flush=True)
link.load(3, random_gates(3, 5, r)); a = link.run(50, 9)[2]
link.load(3, random_gates(3, 0, r)); link.run(5)
r2 = np.random.default_rng(1); g3 = random_gates(3, 5, r2)
link.load(3, g3); a = link.run(50, 9)[2]; link.load(3, g3); b = link.run(50, 9)[2]
print("same seed, same shots:", a == b); bad += a != b
link.close()
sys.exit(bad > 0)
