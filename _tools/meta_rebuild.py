"""Rebuild a standard IL2CPP v31 global-metadata.dat from TubbyVR's obfuscated one.

The shipped file keeps every section at its normal place, but:
  * the 0x158-byte header is XOR'd with (0x63 - i) and holds shuffled, fuzzed values instead of a v31 header;
  * some sections are XOR'd with ((file_offset + C) & 0xFF).
Section starts/sizes below were found from the data itself (record structure, token bytes and cross-counts);
every size also appears in the obfuscated header. See _recon/DECISIONS.md.

usage: python -I _tools/meta_rebuild.py <in global-metadata.dat> <out global-metadata.dat>
"""
import struct
import sys

import numpy as np

# (name, start, size, xor C or None) in v31 header order
SECTIONS = [
    ("stringLiteral",                         0x0000158, 0x0032D58, 100),
    ("stringLiteralData",                     0x0032EB0, 0x00CE058, 180),
    ("string",                                0x0100F08, 0x02D7160, 236),
    ("events",                                0x03D8068, 0x0009600, None),
    ("properties",                            0x03E1668, 0x008F674, 236),
    ("methods",                               0x0470CDC, 0x05587E0, 92),
    ("parameterDefaultValues",                0x09C94BC, 0x0010728, None),
    ("fieldDefaultValues",                    0x09D9BE4, 0x0050478, None),
    ("fieldAndParameterDefaultValueData",     0x0A2A060, 0x010DE68, None),
    ("fieldMarshaledSizes",                   0x0B37EC8, 0x0015798, None),
    ("parameters",                            0x0B4D660, 0x01F84EC, None),
    ("fields",                                0x0D45B4C, 0x01213E0, 236),
    ("genericParameters",                     0x0E66F2C, 0x00157F0, None),
    ("genericParameterConstraints",           0x0E7C71C, 0x0003A88, None),
    ("genericContainers",                     0x0E801A4, 0x000ED40, None),
    ("nestedTypes",                           0x0E8EEE4, 0x0007578, None),
    ("interfaces",                            0x0E9645C, 0x0006180, None),
    ("vtableMethods",                         0x0E9C5DC, 0x00DEDB0, None),
    ("interfaceOffsets",                      0x0F7B38C, 0x00269A0, None),
    ("typeDefinitions",                       0x0FA1D2C, 0x01C82D8, None),
    ("images",                                0x116A004, 0x00014C8, None),
    ("assemblies",                            0x116B4CC, 0x0002140, 124),
    ("fieldRefs",                             0x116D60C, 0x00025F0, None),
    ("referencedAssemblies",                  0x116FBFC, 0x0000DC4, None),
    ("attributeData",                         0x11709C0, 0x0169348, None),
    ("attributeDataRange",                    0x12D9D08, 0x0072240, None),
    ("unresolvedVirtualCallParameterTypes",   0x134BF48, 0x001145C, None),
    ("unresolvedVirtualCallParameterRanges",  0x135D3A4, 0x000B328, None),
    ("windowsRuntimeTypeNames",               0x13686CC, 0x0000000, None),
    ("windowsRuntimeStrings",                 0x13686CC, 0x0000000, None),
    ("exportedTypeDefinitions",               0x13686CC, 0x0003678, None),  # RECON: images only reference 2742 entries; the first 744 ints may be another table
]
SANITY, VERSION = 0xFAB11BAF, 31


def rebuild(raw: bytes) -> bytes:
    d = np.frombuffer(raw, dtype=np.uint8).copy()
    for _, start, size, key in SECTIONS:
        if key is not None and size:
            idx = np.arange(start, start + size, dtype=np.int64)
            d[start:start + size] ^= ((idx + key) & 0xFF).astype(np.uint8)
    hdr = struct.pack("<II", SANITY, VERSION) + b"".join(struct.pack("<II", s, n) for _, s, n, _ in SECTIONS)
    assert len(hdr) == 0x100
    d[:0x158] = 0
    d[:0x100] = np.frombuffer(hdr, dtype=np.uint8)
    return d.tobytes()


def check(raw: bytes):
    prev_end = 0x158
    for name, start, size, _ in SECTIONS:
        assert start >= prev_end, f"{name} overlaps previous section"
        assert start - prev_end <= 4, f"gap before {name}: {start - prev_end}"
        prev_end = start + size
    assert prev_end == len(raw), f"last section ends {prev_end:#x}, file {len(raw):#x}"


if __name__ == "__main__":
    src = open(sys.argv[1], "rb").read()
    check(src)
    open(sys.argv[2], "wb").write(rebuild(src))
    print("wrote", sys.argv[2], len(src), "bytes")
