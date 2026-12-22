"""Find runs of fixed-size records whose word w is strictly increasing (and < limit), in [lo,hi), under each key.
usage: python -I _tools/meta_runs.py <dat> <lo hex> <hi hex> <recsize> <word> <limit> [minrun]"""
import sys
import numpy as np
raw = np.fromfile(sys.argv[1], dtype=np.uint8)
lo, hi, R, w, lim = int(sys.argv[2], 16), int(sys.argv[3], 16), int(sys.argv[4]), int(sys.argv[5]), int(sys.argv[6])
minrun = int(sys.argv[7]) if len(sys.argv) > 7 else 30
for key in (None, 100, 180, 236, 92, 124):
    seg = raw[lo:hi].copy()
    if key is not None:
        seg ^= ((np.arange(lo, hi, dtype=np.int64) + key) & 0xFF).astype(np.uint8)
    for ph in range(0, R, 4):
        m = (len(seg) - ph) // R
        if m < 2: continue
        a = seg[ph:ph + m * R].view("<i4").reshape(m, R // 4)[:, w].astype(np.int64)
        ok = np.concatenate([[False], (np.diff(a) > 0) & (a[1:] < lim) & (a[:-1] >= 0)])
        d = np.diff(np.concatenate([[0], ok.astype(np.int8), [0]]))
        st = np.nonzero(d == 1)[0]; en = np.nonzero(d == -1)[0]
        for s, e in zip(st, en):
            if e - s >= minrun:
                s0 = lo + ph + (s - 1) * R; e0 = lo + ph + e * R
                print("key %-4s start %#9x end %#9x size %8d (%#x) recs %d" % (key, s0, e0, e0 - s0, e0 - s0, e - s + 1))
