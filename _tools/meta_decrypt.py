"""Decrypt TubbyVR's obfuscated global-metadata.dat body (header handled separately).
Body blocks are XOR'd with ((file_offset + C) & 0xFF); C depends on the block.
usage: python -I _tools/meta_decrypt.py <in.dat> <out.dat>"""
import sys, struct
import numpy as np

HDR_LEN = 0x158
# (start, end, C) -- found by scoring each header-delimited block (see _recon/DECISIONS.md)
KEYED = [
    (0x158, 0x32E98, 100),
    (0x32E98, 0x100F2C, 180),
    (0x100F2C, 0x3D8054, 236),
    (0x3E16A4, 0x470CAC, 236),
    (0x470CAC, 0x9C94FC, 92),
    (0xD45B28, 0xE66EFC, 236),
    (0x116B4D8, 0x116D5F8, 124),
]

def header_words(raw):
    x = bytes(raw[i] ^ ((0x63 - i) & 0xFF) for i in range(HDR_LEN))
    return list(struct.unpack("<%dI" % (HDR_LEN // 4), x))

def decrypt_body(raw):
    d = np.frombuffer(raw, dtype=np.uint8).copy()
    for s, e, c in KEYED:
        idx = np.arange(s, e, dtype=np.int64)
        d[s:e] ^= ((idx + c) & 0xFF).astype(np.uint8)
    return d.tobytes()

if __name__ == "__main__":
    raw = open(sys.argv[1], "rb").read()
    open(sys.argv[2], "wb").write(decrypt_body(raw))
    print("ok", len(raw))
