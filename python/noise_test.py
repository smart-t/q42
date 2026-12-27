"""Look at the raw hardware noise: python noise_test.py"""
import numpy as np
from q42 import Link
l = Link(); w = l.raw(20000)
b = np.unpackbits(w.astype('>u4').view(np.uint8)).astype(float)
n = len(b); print(f"{n} raw bits, share of ones {b.mean():.4f} (perfect 0.5 +- {0.5/n**.5:.4f})")
x = b - b.mean(); row = b.reshape(-1, 32); row = row - row.mean()
for k in range(1, 5): print(f"correlation at distance {k}: {(row[:, k:]*row[:, :-k]).mean()/row.var():+.4f} (noise level {1/n**.5:.4f})")
print("repeated words:", len(w) - len(set(w.tolist())))
l.close()
