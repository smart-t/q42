"""Draw a puzzle: python draw.py puzzle.json picture.png"""
import json, sys
from PIL import Image, ImageDraw, ImageFont
d = json.load(open(sys.argv[1])); R, g = d["regions"], d["grey"]; h, w = len(d["rows"]), len(d["cols"])
S, M = 160, 30
im = Image.new("RGB", (S*(w+1)+2*M, S*(h+1)+2*M), "white"); q = ImageDraw.Draw(im)
font = ImageFont.load_default(76)
X = lambda c: M + S*(c+1)
for r in range(h):
    for c in range(w):
        q.rectangle([X(c), X(r), X(c)+S, X(r)+S], fill="#dedede" if R[r][c] in g else "white", outline="#c4c4c4", width=2)
for i, n in enumerate(d["cols"]):
    q.rectangle([X(i), M, X(i)+S, M+S], outline="#c4c4c4", width=5); q.text((X(i)+S/2, M+S/2), str(n), "black", font, anchor="mm")
for i, n in enumerate(d["rows"]):
    q.rectangle([M, X(i), M+S, X(i)+S], outline="#c4c4c4", width=5); q.text((M+S/2, X(i)+S/2), str(n), "black", font, anchor="mm")
q.rectangle([M, M, M+S, M+S], outline="#c4c4c4", width=5)
at = lambda r, c: R[r][c] if 0 <= r < h and 0 <= c < w else None
for r in range(h+1):
    for c in range(w+1):
        if c < w and at(r-1, c) != at(r, c): q.line([X(c)-4, X(r), X(c)+S+4, X(r)], "black", 9)
        if r < h and at(r, c-1) != at(r, c): q.line([X(c), X(r)-4, X(c), X(r)+S+4], "black", 9)
im.save(sys.argv[2])
