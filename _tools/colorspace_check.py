"""Read the build's colour space from its compiled shaders (not ProjectSettings).
Unity bakes unity_ColorSpaceDielectricSpec into Standard-style programs: 0.04 in Linear, 0.220916301 in Gamma.
usage: python -I _tools/colorspace_check.py <data.unity3d>"""
import struct, sys
import lz4.block, UnityPy
LIN = struct.pack("<f", 0.04); GAM = struct.pack("<f", 0.220916301)
env = UnityPy.load(sys.argv[1])
tot = {"linear": 0, "gamma": 0}; hits = []
for obj in env.objects:
    if obj.type.name != "Shader":
        continue
    sh = obj.read_typetree()
    name = sh.get("m_ParsedForm", {}).get("m_Name") or sh.get("m_Name", "?")
    blob = bytes(sh.get("compressedBlob", []))
    offs, clens, dlens = sh.get("offsets", []), sh.get("compressedLengths", []), sh.get("decompressedLengths", [])
    lin = gam = 0
    for po, pc, pd in zip(offs, clens, dlens):
        for o, c, d in zip(po if isinstance(po, list) else [po], pc if isinstance(pc, list) else [pc], pd if isinstance(pd, list) else [pd]):
            try:
                raw = lz4.block.decompress(blob[o:o + c], uncompressed_size=d)
            except Exception:
                continue
            lin += raw.count(LIN); gam += raw.count(GAM)
    if lin or gam:
        hits.append((name, lin, gam)); tot["linear"] += lin; tot["gamma"] += gam
for h in sorted(hits, key=lambda x: -(x[1] + x[2]))[:15]:
    print("%-50s linear-const %4d  gamma-const %4d" % h)
print("TOTAL", tot)
