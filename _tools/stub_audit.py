"""List methods in finished batches whose body is still empty or a bare default return, but whose binary
method is not trivially empty (pseudocode longer than a few lines).
usage: python -I _tools/stub_audit.py"""
import json, os, re
ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
log = open(os.path.join(ROOT, "_recon", "AGENTS.md"), encoding="utf-8").read()
done = re.findall(r"\| (b\d+) \| \d+ \| done", log)
files = [l.strip() for b in done for l in open(os.path.join(ROOT, "_recon", "batches", b + ".txt"), encoding="utf-8") if l.strip()]
EMPTY = re.compile(r"\b(\w+)\s*\(([^()]*)\)\s*\n\s*\{\s*(?:return(?: default(?:\([^)]*\))?| null| false| 0| 0f)?;\s*)?\}")
plen = {}
for f in files:
    p = os.path.join(ROOT, "_recon", "pseudo", f.replace("Assets/Scripts/", "")[:-3] + ".c")
    if not os.path.exists(p):
        continue
    for part in re.split(r"(?m)^(?=// ===== )", open(p, encoding="utf-8", errors="replace").read()):
        m = re.match(r"// ===== (.+?) :: .*?\b([\w.<>]+)\(", part)
        if m:
            plen.setdefault((f, m.group(2).split(".")[-1]), []).append(part.count("\n"))
hits = 0
for f in files:
    s = open(os.path.join(ROOT, f), encoding="utf-8-sig", errors="replace").read()
    for m in EMPTY.finditer(s):
        name = m.group(1)
        if name in ("if", "for", "while", "switch", "catch", "using", "lock"):
            continue
        lens = plen.get((f, name), [])
        if lens and max(lens) > 25:
            hits += 1
            print(f"{f}: {name}()  pseudo lines {max(lens)}")
print("suspect empty bodies:", hits)
