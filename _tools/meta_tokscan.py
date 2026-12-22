"""Find runs of fixed-size metadata records by their token byte, under each body key.
usage: python -I _tools/meta_tokscan.py <global-metadata.dat>"""
import sys
import numpy as np
raw = np.fromfile(sys.argv[1], dtype=np.uint8)
n = len(raw) // 4 * 4
idx = np.arange(n, dtype=np.int64)
KEYS = [None, 100, 180, 236, 92, 124]
# (name, record size, word index of token, token type byte)
SPECS = [("events", 24, 5, 0x14), ("properties", 20, 4, 0x17), ("methods", 36, 6, 0x06),
         ("parameters", 12, 1, 0x08), ("fields", 12, 2, 0x04), ("typeDefinitions", 88, 21, 0x02),
         ("images", 40, 7, 0x00), ("assemblies", 64, 1, 0x20)]
for key in KEYS:
    b = raw[:n] if key is None else raw[:n] ^ ((idx + key) & 0xFF).astype(np.uint8)
    for name, R, p, t in SPECS:
        if t == 0x00: continue
        for phase in range(0, R, 4):
            m = (len(b) - phase) // R
            recs = b[phase:phase + m * R].reshape(m, R)
            tb = recs[:, p * 4 + 3]                       # high byte of token
            low = recs[:, p * 4:p * 4 + 3].astype(np.int64)
            ok = (tb == t) & ((low[:, 0] | low[:, 1] | low[:, 2]) != 0)
            # runs of ok >= 50
            d = np.diff(np.concatenate([[0], ok.astype(np.int8), [0]]))
            st = np.nonzero(d == 1)[0]; en = np.nonzero(d == -1)[0]
            for s, e in zip(st, en):
                if e - s >= 50:
                    print("%-16s key %-4s start %#9x end %#9x count %6d" % (name, key, phase + s * R, phase + e * R, e - s))
