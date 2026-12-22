"""Offline compile of Assembly-CSharp with Unity's own Roslyn and the editor's exact arguments (Library/Bee rsp).
Works while the editor is open and never touches Library/. Needs one editor compile first (to create the rsp).
usage: python -I _tools/cc.py [path-filter]          -> error count, then errors (only those whose path contains the filter)
env:   CC_REPLACE="Assets/.../A.cs=draft/A.cs"       compile draft/A.cs in place of A.cs (nothing in Assets changes)
       CC_OUT=<dir>                                  output folder (default _recon/build/run_<pid>)
       CC_REFDIR=_recon/build/src                    reference DLLs from that folder in place of same-named ones (e.g. stub DLLs)
       CC_ASM=Assembly-CSharp-firstpass              compile that assembly instead (sources under Assets/Plugins/<name>)
"""
import glob, os, re, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
EDITORS = [os.path.join(ROOT, "_ext", "Unity-6000.0.77f1", "Editor", "Data"),
           r"C:\Program Files\Unity\Hub\Editor\6000.0.77f1\Editor\Data"]
E = next(e for e in EDITORS if os.path.exists(os.path.join(e, "DotNetSdkRoslyn", "csc.dll")))
ASM = os.environ.get("CC_ASM", "Assembly-CSharp")
SRC = "Assets/Scripts/Assembly-CSharp" if ASM == "Assembly-CSharp" else f"Assets/Plugins/{ASM}"
rsps = glob.glob(f"Library/Bee/artifacts/*.dag/{ASM}.rsp")
if not rsps:
    sys.exit("no Assembly-CSharp.rsp yet: let the editor compile the project once")
out_dir = os.environ.get("CC_OUT") or f"_recon/build/run_{os.getpid()}"
os.makedirs(out_dir, exist_ok=True)
lines = []
for l in open(rsps[0], encoding="utf-8").read().split("\n"):
    if l.startswith("-out:"):
        l = f'-out:"{out_dir}/{ASM}.dll"'
    elif l.startswith("-refout:"):
        continue
    elif l.startswith("-r:") and not os.path.exists(l[3:].strip('"')) \
            and os.path.exists(os.path.join("_recon/build/src", os.path.basename(l[3:].strip('"')).replace(".ref.dll", ".dll"))):
        # stub DLL replaced by a source assembly since the editor last compiled: use the offline build
        l = '-r:"' + os.path.join("_recon/build/src", os.path.basename(l[3:].strip('"')).replace(".ref.dll", ".dll")) + '"'
    elif l.startswith("-r:") and os.environ.get("CC_REFDIR"):
        alt = os.path.join(os.environ["CC_REFDIR"], os.path.basename(l[3:].strip('"')).replace(".ref.dll", ".dll"))
        if os.path.exists(alt):
            l = f'-r:"{alt}"'
    if l.startswith("-r:") and not os.path.exists(l[3:].strip('"')):
        continue                 # reference removed since the rsp was made

    if l.endswith('.cs"') and not os.path.exists(l.strip('"')):
        continue                 # source deleted since the rsp was made
    lines.append(l)
listed = {l.strip('"') for l in lines if l.endswith('.cs"')}
for p in glob.glob(f"{SRC}/**/*.cs", recursive=True):   # files added since the rsp was made
    p = p.replace("\\", "/")
    if p not in listed:
        lines.append(f'"{p}"')
swap = os.environ.get("CC_REPLACE")
if swap:
    src, dst = swap.split("=", 1)
    lines = [f'"{dst}"' if l.strip('"') == src else l for l in lines]
open(f"{out_dir}/ac.rsp", "w", encoding="utf-8").write("\n".join(lines))
r = subprocess.run([os.path.join(E, "NetCoreRuntime", "dotnet.exe"), os.path.join(E, "DotNetSdkRoslyn", "csc.dll"),
                    "-nologo", f"@{out_dir}/ac.rsp"], capture_output=True, text=True, encoding="utf-8", errors="ignore")
errs = [l for l in r.stdout.splitlines() if re.search(r"(^|: )error [A-Z]+\d+", l)]
if r.returncode and not errs:
    errs = [f"error: csc exited {r.returncode}: " + (r.stdout + r.stderr)[:400]]
flt = sys.argv[1] if len(sys.argv) > 1 else None
shown = [e for e in errs if e.startswith("error") or not flt or flt.replace("/", "\\") in e or flt in e]
print(f"errors: {len(errs)} total, {len(shown)} matching filter")
for e in shown[:200]:
    print(e)
