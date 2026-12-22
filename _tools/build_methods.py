"""Build _recon/methods.json for the pseudocode export, from Il2CppDumper's dump.cs.

Every method with code in the chosen images becomes a job:
  {"file": <stub .cs path relative to Assets/Scripts/<Assembly>>, "type": "Outer.Inner", "sig": <C# signature>,
   "start": rva, "end": next function's rva}
The stub path follows AssetRipper's layout: <Assembly>/<namespace as folders>/<top-level type>.cs.
usage: python -I _tools/build_methods.py [Assembly-CSharp ...]
"""
import bisect, json, os, re, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
DUMP = os.path.join(ROOT, "_recon", "dump", "dump.cs")
images = sys.argv[1:] or ["Assembly-CSharp"]
text = open(DUMP, encoding="utf-8", errors="replace").read()

img = {m.group(2)[:-4]: int(m.group(3)) for m in re.finditer(r"// Image (\d+): (\S+) - (\d+)", text)}
starts = sorted(img.values())
all_rvas = sorted({int(x, 16) for x in re.findall(r"// RVA: 0x([0-9A-F]+)", text)})

TYPE = re.compile(r"^(?:\[[^\n]*\]\n)*(?P<decl>[^\n]*?\b(?:class|struct|enum|interface) (?P<name>[^\s:<]+(?:<[^>]*>)?)[^\n]*?// TypeDefIndex: (?P<idx>\d+))", re.M)
index = {}
for name in images:
    base = os.path.join(ROOT, "Assets", "Scripts", name)
    for dp, _, fs in os.walk(base):
        for f in fs:
            if f.endswith(".cs"):
                rel_dir = os.path.relpath(dp, os.path.join(ROOT, "Assets", "Scripts")).replace(os.sep, "/")
                index.setdefault((name, f[:-3]), []).append(rel_dir + "/" + f)
jobs = []
for blk in re.split(r"\n(?=// Namespace: )", text):
    m = TYPE.search(blk)
    if not m:
        continue
    idx = int(m.group("idx"))
    owner = None
    for name in images:
        s = img.get(name)
        if s is None:
            continue
        nxt = starts[bisect.bisect_right(starts, s)] if bisect.bisect_right(starts, s) < len(starts) else 10**9
        if s <= idx < nxt:
            owner = name
    if not owner:
        continue
    ns = re.match(r"// Namespace: ?(.*)", blk).group(1).strip()
    full = m.group("name")                     # e.g. Outer.Inner or Outer.<Start>d__6
    top = re.sub(r"<.*", "", full.split(".")[0]) or full.split(".")[0]
    rel = "/".join([owner] + (ns.split(".") if ns else []) + [top + ".cs"])
    cands = index.get((owner, top), [])
    if rel not in cands and cands:
        rel = cands[0] if len(cands) == 1 else next((c for c in cands if "/".join(ns.split(".")) in c), cands[0])
    for mm in re.finditer(r"// RVA: 0x([0-9A-F]+) Offset: 0x[0-9A-F]+ VA: 0x[0-9A-F]+(?:[^\n]*)\n\s*([^\n]*?)\s*\{ \}", blk):
        rva = int(mm.group(1), 16)
        k = bisect.bisect_right(all_rvas, rva)
        end = all_rvas[k] if k < len(all_rvas) else rva + 0x400
        jobs.append({"file": rel, "type": (ns + "." if ns else "") + full, "sig": mm.group(2), "start": rva, "end": end})

out = os.path.join(ROOT, "_recon", "methods.json")
json.dump(jobs, open(out, "w", encoding="utf-8"), indent=0)
missing = sorted({j["file"] for j in jobs if not os.path.exists(os.path.join(ROOT, "Assets", "Scripts", j["file"]))})
print(len(jobs), "methods,", len({j["file"] for j in jobs}), "files;", len(missing), "files with no matching stub path")
for p in missing[:15]:
    print("  no stub:", p)
