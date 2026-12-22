# Runs INSIDE IDA (idat -A -a -S...). Low-memory pseudocode export:
#  * no whole-binary auto-analysis (started with -a): only the functions we need are created and decompiled;
#  * names from Il2CppDumper's script.json are applied first, so callees read as Type$$Method;
#  * writes _recon/pseudo/<file>.c, one per stub .cs file, methods headed "// ===== Type :: sig" + "// RVA".
# Input: _recon/methods.json  [{"file": rel .cs path, "type": ..., "sig": ..., "start": rva, "end": rva}, ...]
import json, os, time
import ida_auto, ida_funcs, ida_hexrays, ida_name, ida_pro, ida_ua, idc

ROOT = os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "_recon")
t0 = time.time()
script = json.load(open(os.path.join(ROOT, "dump", "script.json"), encoding="utf-8"))
for m in script.get("ScriptMethod", []):
    ida_name.set_name(m["Address"], m["Name"].replace(".", "_").replace("<", "_").replace(">", "_")[:500],
                      ida_name.SN_NOWARN | ida_name.SN_NOCHECK | ida_name.SN_FORCE)
for s in script.get("ScriptMetadata", []) + script.get("ScriptMetadataMethod", []):
    ida_name.set_name(s["Address"], ("M_" + s["Name"]).replace(".", "_")[:500], ida_name.SN_NOWARN | ida_name.SN_NOCHECK | ida_name.SN_FORCE)
import re
for s in script.get("ScriptString", []):
    ida_name.set_name(s["Address"], "StringLiteral_" + re.sub(r"\W", "_", s["Value"])[:60], ida_name.SN_NOWARN | ida_name.SN_NOCHECK | ida_name.SN_FORCE)
    idc.set_cmt(s["Address"], s["Value"][:500], 1)
print("names applied in %.0fs" % (time.time() - t0))

jobs = json.load(open(os.path.join(ROOT, "methods.json"), encoding="utf-8"))
by_file = {}
for j in jobs:
    by_file.setdefault(j["file"], []).append(j)
ok = fail = 0
# pass 1: create every function in address order, so one method's guessed range cannot swallow the next
for j in sorted(jobs, key=lambda x: x["start"]):
    ea, end = j["start"], j["end"]
    f0 = ida_funcs.get_func(ea)
    if f0 and f0.start_ea == ea:
        continue
    if f0:                                   # ea sits inside an earlier, too-long function: cut that one here
        ida_funcs.set_func_end(f0.start_ea, ea)
    a = ea
    while a < end:
        n = ida_ua.create_insn(a)
        a += n if n > 0 else 4
    if not ida_funcs.add_func(ea, end):
        ida_funcs.add_func(ea)
print("functions created in %.0fs" % (time.time() - t0))
# pass 2: decompile
for rel, ms in sorted(by_file.items()):
    out = os.path.join(ROOT, "pseudo", rel[:-3] + ".c")
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, "w", encoding="utf-8") as f:
        for j in sorted(ms, key=lambda x: x["start"]):
            ea, end = j["start"], j["end"]
            f.write("// ===== %s :: %s\n// RVA 0x%X-0x%X\n" % (j["type"], j["sig"], ea, end))
            fn = ida_funcs.get_func(ea)
            hf = ida_hexrays.hexrays_failure_t()
            cf = ida_hexrays.decompile_func(fn, hf, 0) if fn else None
            if cf is None and fn is not None:       # retry with IDA's own idea of the function end
                ida_funcs.del_func(ea); ida_funcs.add_func(ea)
                fn = ida_funcs.get_func(ea); hf = ida_hexrays.hexrays_failure_t()
                cf = ida_hexrays.decompile_func(fn, hf, 0) if fn else None
            tries = 0
            while cf is None and fn is not None and hf.code == -12 and tries < 8:   # MERR_BADCALL: type the callee, retry
                tgt = idc.get_operand_value(hf.errea, 0)
                if not tgt or tgt == idc.BADADDR:
                    break
                idc.SetType(tgt, "__int64 __fastcall f(__int64, __int64, __int64, __int64, __int64, __int64, __int64, __int64);")
                ida_hexrays.mark_cfunc_dirty(ea)
                hf = ida_hexrays.hexrays_failure_t(); cf = ida_hexrays.decompile_func(fn, hf, 0); tries += 1
            if cf is not None and fn.start_ea == ea:
                f.write(str(cf) + "\n\n"); ok += 1
            else:
                f.write("// DECOMPILE FAILED: %s (code %s at 0x%X)\n\n" % (hf.str or "no function", hf.code, hf.errea & 0xFFFFFFFFFFFFFFFF)); fail += 1
print("ok %d fail %d files %d in %.0fs" % (ok, fail, len(by_file), time.time() - t0))
open(os.path.join(ROOT, "pseudo", "_done.txt"), "w").write("ok %d fail %d\n" % (ok, fail))
ida_pro.qexit(0)
