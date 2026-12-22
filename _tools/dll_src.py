"""Turn AssetRipper stub DLLs into editable C# source assemblies, staged outside Assets, and compile them offline.

  python -I _tools/dll_src.py skel <Asm> [<Asm> ...]   ILSpy (C# 9) skeleton -> _ext/src/<Asm>/ + <Asm>.asmdef
  python -I _tools/dll_src.py cc <Asm> [filter]         compile _ext/src/<Asm> -> _recon/build/src/<Asm>.dll, print errors
  python -I _tools/dll_src.py ccall                     compile every staged assembly in dependency order
  python -I _tools/dll_src.py methods <Asm> [<Asm> ...] write _recon/methods.json (pseudocode jobs, file = <Asm>/<rel path>)

Staged assemblies reference each other through _recon/build/src/<Asm>.dll; everything else comes from the editor's
Assembly-CSharp.rsp (Unity modules, package assemblies, the stub DLLs that are not staged yet).
"""
import bisect, glob, json, os, re, shutil, subprocess, sys

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
SRC = "_ext/src"
OUT = "_recon/build/src"
ILSPY = os.path.expanduser("~/.dotnet/tools/ilspycmd")
EDITOR = "_ext/Unity-6000.0.77f1/Editor/Data"


def staged():
    return sorted(d for d in os.listdir(SRC) if os.path.isdir(os.path.join(SRC, d))) if os.path.isdir(SRC) else []


def deps(asm):
    p = os.path.join(SRC, asm, asm + ".asmdef")
    return json.load(open(p))["references"] if os.path.exists(p) else []


def skel(asms):
    for asm in asms:
        dll = f"Assets/Plugins/{asm}.dll"
        if not os.path.exists(dll):
            dll = next(iter(glob.glob(f"_backup/*src_dlls/{asm}.dll") + glob.glob(f"_backup/*_stub_dlls/{asm}.dll")), None)
        if not dll:
            print("no stub dll for", asm); continue
        d = os.path.join(SRC, asm)
        if os.path.exists(d):
            print("already staged (left alone):", asm); continue
        tmp = d + "_ilspy"
        shutil.rmtree(tmp, ignore_errors=True)
        subprocess.run([ILSPY, "-p", "-lv", "CSharp9_0", "-o", tmp, dll], capture_output=True)
        refs = re.findall(r'<Reference Include="([^"]+)"', open(glob.glob(tmp + "/*.csproj")[0]).read())
        os.makedirs(d)
        for p in glob.glob(tmp + "/**/*.cs", recursive=True):
            rel = os.path.relpath(p, tmp)
            if os.path.basename(p).startswith("UnitySourceGeneratedAssemblyMonoScriptTypes"):
                continue
            os.makedirs(os.path.dirname(os.path.join(d, rel)) or d, exist_ok=True)
            shutil.move(p, os.path.join(d, rel))
        shutil.rmtree(tmp)
        json.dump({"name": asm, "rootNamespace": "", "references": refs, "includePlatforms": [], "excludePlatforms": [],
                   "allowUnsafeCode": True, "overrideReferences": False, "precompiledReferences": [],
                   "autoReferenced": True, "defineConstraints": [], "versionDefines": [], "noEngineReferences": False},
                  open(os.path.join(d, asm + ".asmdef"), "w"), indent=4)
        print("staged", asm, len(glob.glob(d + "/**/*.cs", recursive=True)), "files; refs:", ", ".join(refs))


def base_rsp():
    rsp = glob.glob("Library/Bee/artifacts/*.dag/Assembly-CSharp.rsp")[0]
    refs, opts = [], []
    for l in open(rsp, encoding="utf-8").read().split("\n"):
        if l.startswith("-r:"):
            refs.append(l[3:].strip('"'))
        elif l.startswith(("-define:", "-langversion", "-nowarn", "-nostdlib", "-noconfig", "-debug", "-deterministic",
                           "-optimize", "-warn:", "-analyzer", "-additionalfile", "-ruleset")):
            opts.append(l)
    return refs, opts


def cc(asm, flt=None, quiet=False):
    refs, opts = base_rsp()
    mine = set(staged())
    keep = [r for r in refs
            if re.sub(r"(\.ref)?\.dll$", "", os.path.basename(r)) not in mine
            and not os.path.basename(r).startswith("Assembly-CSharp")
            and os.path.exists(r)]          # the editor's rsp can name .ref.dlls a later import removed
    seen = set()                            # like Unity: only assemblies reachable through the asmdef references
    def walk(a):
        for d in deps(a):
            if d in mine and d not in seen:
                seen.add(d); walk(d)
    walk(asm)
    own = [os.path.join(OUT, d + ".dll") for d in seen if d != asm and os.path.exists(os.path.join(OUT, d + ".dll"))]
    out = os.environ.get("CC_OUT") or OUT          # agents: own output folder; dependencies still come from OUT
    os.makedirs(out, exist_ok=True)
    files = [p.replace("\\", "/") for p in glob.glob(os.path.join(SRC, asm, "**", "*.cs"), recursive=True)]
    lines = opts + ["-target:library", "-unsafe", f'-out:"{out}/{asm}.dll"'] + [f'-r:"{r}"' for r in keep + own] + [f'"{f}"' for f in files]
    rsp = os.path.join(out, asm + ".rsp")
    open(rsp, "w", encoding="utf-8").write("\n".join(lines))
    r = subprocess.run([os.path.join(EDITOR, "NetCoreRuntime", "dotnet.exe"), os.path.join(EDITOR, "DotNetSdkRoslyn", "csc.dll"),
                        "-nologo", "@" + rsp], capture_output=True, text=True, encoding="utf-8", errors="ignore")
    errs = [l for l in r.stdout.splitlines() if re.search(r"(^|: )error [A-Z]+\d+", l)]
    if r.returncode and not errs:
        errs = [f"error: csc exited {r.returncode}: " + (r.stdout + r.stderr)[:400]]
    shown = [e for e in errs if e.startswith("error") or not flt or flt in e or flt.replace("/", "\\") in e]
    if not quiet:
        print(f"{asm}: errors: {len(errs)} total, {len(shown)} matching filter")
        for e in shown[:60]:
            print(e)
    return len(errs)


def order():
    seen, out = set(), []
    def visit(a):
        if a in seen: return
        seen.add(a)
        for d in deps(a):
            if d in staged(): visit(d)
        out.append(a)
    for a in staged(): visit(a)
    return out


def methods(asms):
    text = open("_recon/dump/dump.cs", encoding="utf-8", errors="replace").read()
    img = {m.group(2)[:-4]: int(m.group(3)) for m in re.finditer(r"// Image (\d+): (\S+) - (\d+)", text)}
    starts = sorted(img.values())
    all_rvas = sorted({int(x, 16) for x in re.findall(r"// RVA: 0x([0-9A-F]+)", text)})
    TYPE = re.compile(r"^(?:\[[^\n]*\]\n)*(?P<decl>[^\n]*?\b(?:class|struct|enum|interface) (?P<name>[^\s:<]+(?:<[^>]*>)?)[^\n]*?// TypeDefIndex: (?P<idx>\d+))", re.M)
    index = {}
    for asm in asms:
        for p in glob.glob(os.path.join(SRC, asm, "**", "*.cs"), recursive=True):
            index.setdefault((asm, os.path.basename(p)[:-3]), []).append(asm + "/" + os.path.relpath(p, os.path.join(SRC, asm)).replace("\\", "/"))
    jobs = []
    for blk in re.split(r"\n(?=// Namespace: )", text):
        m = TYPE.search(blk)
        if not m: continue
        idx = int(m.group("idx"))
        owner = None
        for a in asms:
            s = img.get(a)
            if s is None: continue
            k = bisect.bisect_right(starts, s)
            nxt = starts[k] if k < len(starts) else 10 ** 9
            if s <= idx < nxt: owner = a
        if not owner: continue
        ns = re.match(r"// Namespace: ?(.*)", blk).group(1).strip()
        full = m.group("name")
        top = re.sub(r"<.*", "", full.split(".")[0]) or full.split(".")[0]
        top = re.sub(r"`\d+$", "", top)
        cands = index.get((owner, top), [])
        rel = (cands[0] if len(cands) == 1 else next((c for c in cands if "/".join(ns.split(".")) in c), cands[0])) if cands \
            else owner + "/" + (ns + "/" if ns else "") + top + ".cs"
        for mm in re.finditer(r"// RVA: 0x([0-9A-F]+) Offset: 0x[0-9A-F]+ VA: 0x[0-9A-F]+(?:[^\n]*)\n\s*([^\n]*?)\s*\{ \}", blk):
            rva = int(mm.group(1), 16)
            k = bisect.bisect_right(all_rvas, rva)
            end = all_rvas[k] if k < len(all_rvas) else rva + 0x400
            jobs.append({"file": rel, "type": (ns + "." if ns else "") + full, "sig": mm.group(2), "start": rva, "end": end})
    json.dump(jobs, open("_recon/methods.json", "w", encoding="utf-8"), indent=0)
    nofile = {j["file"] for j in jobs if not os.path.exists(os.path.join(SRC, j["file"]))}
    print(len(jobs), "methods,", len({j['file'] for j in jobs}), "files,", len(nofile), "with no staged file")


if __name__ == "__main__":
    cmd, args = sys.argv[1], sys.argv[2:]
    if cmd == "skel": skel(args)
    elif cmd == "cc": sys.exit(1 if cc(args[0], args[1] if len(args) > 1 else None) else 0)
    elif cmd == "ccall":
        bad = 0
        for a in order():
            bad += cc(a) > 0
        print("assemblies with errors:", bad)
    elif cmd == "methods": methods(args)
