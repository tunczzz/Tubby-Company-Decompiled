"""python -I _tools/batch_state.py p09 [p10..]: per batch, which files were touched since staging and how many
trivially stubbed bodies ('{ }' / return default) remain where the pseudocode has a real body. Heuristic, for resuming."""
import os,re,sys,glob
os.chdir(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
def src(f):
    return "Assets/Plugins/Assembly-CSharp-firstpass/"+f[len("firstpass/"):] if f.startswith("firstpass/") else "_ext/src/"+f
STUB=re.compile(r"\)\s*(?::[^{;]*)?\{\s*(?:(?:\w+ = default[^;]*;\s*)*(?:return (?:default(?:\([^;]*\))?|null|false|0(?:f)?);)?)\s*\}|\bget\s*\{\s*return (?:default(?:\([^;]*\))?|null|false|0f?);\s*\}")
for b in sys.argv[1:]:
    fs=[l.strip() for l in open(f"_recon/batches/{b}.txt") if l.strip()]
    t=[]; 
    for f in fs:
        f=f.split("\t")[0]; p=src(f)
        if not os.path.exists(p): t.append((f,"MISSING",0,0,0)); continue
        s=open(p,encoding="utf-8",errors="replace").read()
        c="_recon/pseudo/"+f[:-3]+".c"
        n=open(c,encoding="utf-8",errors="replace").read().count("// ===== ") if os.path.exists(c) else -1
        t.append((f,int(os.path.getmtime(p)),len(STUB.findall(s)),n,len(s)))
    print("##",b,len(fs),"stubs",sum(x[2] for x in t),"methods",sum(max(0,x[3]) for x in t))
    for x in t: print(*x)
