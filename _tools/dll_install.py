"""Install staged source assemblies (_ext/src/<Asm>) into Assets/Plugins/Source/<Asm>, replacing their stub DLLs.

  python -I _tools/dll_install.py <Asm> [<Asm> ...]

For each assembly:
  * copies _ext/src/<Asm> to Assets/Plugins/Source/<Asm> (fails if it already exists),
  * keeps only asmdef references Unity can resolve (other source assemblies, package/project asmdef names),
  * writes .meta files with stable GUIDs (md5 of the asset path) so serialized references can be remapped first,
  * moves Assets/Plugins/<Asm>.dll(+.meta) to _backup/<ts>_src_dlls/.
Then runs _tools/sdk_remap.py <backup> <Asm...> --apply so scenes/prefabs point at the new scripts.
"""
import glob, hashlib, json, os, shutil, subprocess, sys, time

ROOT = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
os.chdir(ROOT)
asms = sys.argv[1:]
asmdef_names = set()
for p in glob.glob("Library/PackageCache/**/*.asmdef", recursive=True) + glob.glob("Assets/**/*.asmdef", recursive=True):
    try:
        asmdef_names.add(json.load(open(p, encoding="utf-8-sig"))["name"])
    except Exception:
        pass
source_names = set(os.listdir("_ext/src")) | set(os.listdir("Assets/Plugins/Source") if os.path.isdir("Assets/Plugins/Source") else [])
ts = time.strftime("%Y%m%d_%H%M%S")
backup = f"_backup/{ts}_src_dlls"
os.makedirs(backup, exist_ok=True)


def guid(path):
    return hashlib.md5(("tubbyrebuild:" + path.replace("\\", "/")).encode()).hexdigest()


def meta(path, kind):
    g = guid(path)
    if kind == "folder":
        body = f"fileFormatVersion: 2\nguid: {g}\nfolderAsset: yes\nDefaultImporter:\n  externalObjects: {{}}\n  userData: \n  assetBundleName: \n  assetBundleVariant: \n"
    elif kind == "cs":
        body = (f"fileFormatVersion: 2\nguid: {g}\nMonoImporter:\n  externalObjects: {{}}\n  serializedVersion: 2\n"
                f"  defaultReferences: []\n  executionOrder: 0\n  icon: {{instanceID: 0}}\n  userData: \n  assetBundleName: \n  assetBundleVariant: \n")
    else:
        body = f"fileFormatVersion: 2\nguid: {g}\nAssemblyDefinitionImporter:\n  externalObjects: {{}}\n  userData: \n  assetBundleName: \n  assetBundleVariant: \n"
    open(path + ".meta", "w", encoding="utf-8", newline="\n").write(body)


os.makedirs("Assets/Plugins/Source", exist_ok=True)
if not os.path.exists("Assets/Plugins/Source.meta"):
    meta("Assets/Plugins/Source", "folder")
for asm in asms:
    src, dst = f"_ext/src/{asm}", f"Assets/Plugins/Source/{asm}"
    if os.path.exists(dst):
        sys.exit(f"{dst} already exists")
    shutil.copytree(src, dst)
    ad = f"{dst}/{asm}.asmdef"
    j = json.load(open(ad))
    j["references"] = [r for r in j["references"] if r in source_names or r in asmdef_names]
    json.dump(j, open(ad, "w"), indent=4)
    meta(dst, "folder")
    for dp, dns, fns in os.walk(dst):
        for d in dns:
            meta(os.path.join(dp, d), "folder")
        for f in fns:
            p = os.path.join(dp, f)
            if f.endswith(".cs"):
                meta(p, "cs")
            elif f.endswith(".asmdef"):
                meta(p, "asmdef")
    for ext in (".dll", ".dll.meta"):
        p = f"Assets/Plugins/{asm}{ext}"
        if os.path.exists(p):
            shutil.move(p, os.path.join(backup, os.path.basename(p)))
    print("installed", asm, "refs:", j["references"])
r = subprocess.run([sys.executable, "-I", "_tools/sdk_remap.py", backup] + asms + ["--apply"], capture_output=True, text=True)
print(r.stdout[-3000:], r.stderr[-2000:])
print("stub DLLs backed up in", backup)
