"""Quick ELF helpers for libil2cpp.so.  usage:
 python -I _tools/elfq.py syms [regex]         dynsym list
 python -I _tools/elfq.py dis <va hex> [n]     disassemble n insns (annotates adrp+add / bl targets)
 python -I _tools/elfq.py xref <va hex>        find adrp+add / bl references to va in exec sections
 python -I _tools/elfq.py str <va hex> [n]     bytes/string at va
"""
import struct, sys, re, capstone
SO = __import__("os").path.join(__import__("os").path.dirname(__import__("os").path.dirname(__import__("os").path.abspath(__file__))), "_recon", "apk", "lib", "arm64-v8a", "libil2cpp.so")
data = open(SO, "rb").read()
e_phoff, e_shoff = struct.unpack_from("<QQ", data, 0x20)
phes, phn, shes, shn, shstr = struct.unpack_from("<HHHHH", data, 0x36)
PH = [struct.unpack_from("<IIQQQQQQ", data, e_phoff + i * phes) for i in range(phn)]
SH = [struct.unpack_from("<IIQQQQIIQQ", data, e_shoff + i * shes) for i in range(shn)]
_st = data[SH[shstr][4]:SH[shstr][4] + SH[shstr][5]]
SEC = {_st[s[0]:_st.index(b"\0", s[0])].decode(): s for s in SH}
def v2o(va):
    for t, fl, off, vaddr, pa, fsz, msz, al in PH:
        if t == 1 and vaddr <= va < vaddr + fsz: return va - vaddr + off
    raise ValueError("unmapped %x" % va)
def syms():
    s = SEC[".dynsym"]; st = SEC[".dynstr"]
    out = []
    for i in range(s[5] // 24):
        nm, info, oth, shndx, val, sz = struct.unpack_from("<IBBHQQ", data, s[4] + i * 24)
        name = data[st[4] + nm:data.index(b"\0", st[4] + nm)].decode()
        out.append((name, val, sz, shndx))
    return out
SYM = None
def symname(va):
    global SYM
    if SYM is None: SYM = {v: n for n, v, s, x in syms() if x}
    return SYM.get(va)
md = capstone.Cs(capstone.CS_ARCH_ARM64, capstone.CS_MODE_ARM); md.detail = False
def cstr(va, n=80):
    try:
        o = v2o(va); e = data.index(b"\0", o); b = data[o:min(e, o + n)]
        if len(b) >= 3 and all(32 <= c < 127 for c in b): return b.decode()
    except Exception: pass
def dis(va, n=60, stop=False):
    o = v2o(va); adrp = {}
    for ins in md.disasm(data[o:o + 4 * n], va):
        note = ""
        m = ins.mnemonic; ops = ins.op_str
        if m == "adrp":
            r, t = ops.split(", #"); adrp[r] = int(t, 16)
        elif m in ("add", "ldr", "ldrb", "ldrsw", "str", "strb", "ldrh") :
            mm = re.match(r"(\w+), (\w+), #(0x[0-9a-f]+|\d+)$", ops) if m == "add" else re.match(r"(\w+), \[(\w+), #(0x[0-9a-f]+|\d+)\]", ops)
            if mm and adrp.get(mm.group(2)) is not None:
                t = adrp[mm.group(2)] + int(mm.group(3), 0); note = " ; -> %#x" % t
                s = cstr(t)
                if s: note += ' "%s"' % s
                if m == "add": adrp[mm.group(1)] = t
        elif m in ("bl", "b"):
            try:
                t = int(ops.lstrip("#"), 16); s = symname(t)
                if s: note = " ; " + s
            except ValueError: pass
        print("%#x: %-7s %s%s" % (ins.address, m, ops, note))
        if stop and m == "ret": break
def xref(target):
    res = []
    for name in (".text", "il2cpp"):
        s = SEC[name]; base = s[3]; blob = data[s[4]:s[4] + s[5]]
        page = target & ~0xfff; lo = target & 0xfff
        for i in range(0, len(blob) - 4, 4):
            w, = struct.unpack_from("<I", blob, i)
            pc = base + i
            if w & 0xfc000000 in (0x94000000, 0x14000000):
                off = w & 0x3ffffff
                if off & 0x2000000: off -= 0x4000000
                if pc + off * 4 == target: res.append((pc, "bl" if w >> 26 == 0x25 else "b"))
            elif w & 0x9f000000 == 0x90000000:
                imm = ((w >> 5) & 0x7ffff) << 2 | ((w >> 29) & 3)
                if imm & 0x100000: imm -= 0x200000
                if (pc & ~0xfff) + (imm << 12) == page:
                    rd = w & 31
                    for k in range(1, 6):
                        w2, = struct.unpack_from("<I", blob, i + 4 * k)
                        if w2 & 0xffc00000 == 0x91000000 and (w2 >> 5) & 31 == rd and (w2 >> 10) & 0xfff == lo:
                            res.append((pc, "adrp+add")); break
                        if w2 & 0xffc00000 in (0xf9400000,) and (w2 >> 5) & 31 == rd and ((w2 >> 10) & 0xfff) * 8 == lo:
                            res.append((pc, "adrp+ldr")); break
    return res
if __name__ == "__main__":
    c = sys.argv[1]
    if c == "syms":
        rx = re.compile(sys.argv[2]) if len(sys.argv) > 2 else None
        for n, v, s, x in syms():
            if not rx or rx.search(n): print("%#x %6d %s %s" % (v, s, "U" if not x else " ", n))
    elif c == "dis": dis(int(sys.argv[2], 16), int(sys.argv[3]) if len(sys.argv) > 3 else 60)
    elif c == "xref":
        for pc, k in xref(int(sys.argv[2], 16)): print("%#x %s" % (pc, k))
    elif c == "str":
        o = v2o(int(sys.argv[2], 16)); print(data[o:o + (int(sys.argv[3]) if len(sys.argv) > 3 else 64)])

def plt():
    """name -> plt stub va"""
    r = SEC[".rela.plt"]; p = SEC[".plt"]; ds = SEC[".dynsym"]; st = SEC[".dynstr"]; out = {}
    for i in range(r[5] // 24):
        off, info, add = struct.unpack_from("<QQq", data, r[4] + i * 24)
        si = info >> 32
        nm, = struct.unpack_from("<I", data, ds[4] + si * 24)
        out[data[st[4] + nm:data.index(b"\0", st[4] + nm)].decode()] = p[3] + 32 + i * 16
    return out

def fast_xref_bl(target):
    """All BL/B sites calling target (numpy)."""
    import numpy as np
    res = []
    for name in (".text", "il2cpp"):
        s = SEC[name]; base = s[3]
        w = np.frombuffer(data, dtype="<u4", count=s[5] // 4, offset=s[4])
        pc = base + 4 * np.arange(len(w), dtype=np.int64)
        isb = ((w & 0xFC000000) == 0x94000000) | ((w & 0xFC000000) == 0x14000000)
        off = (w & 0x3FFFFFF).astype(np.int64)
        off = np.where(off & 0x2000000, off - 0x4000000, off)
        hit = isb & (pc + off * 4 == target)
        res += [int(x) for x in pc[hit]]
    return res

def fast_xref_adr(target):
    """ADRP(+ADD/LDR) sites referencing target page+offset (numpy, adrp page match then checks next insns)."""
    import numpy as np
    res = []
    for name in (".text", "il2cpp"):
        s = SEC[name]; base = s[3]
        w = np.frombuffer(data, dtype="<u4", count=s[5] // 4, offset=s[4])
        pc = base + 4 * np.arange(len(w), dtype=np.int64)
        isadrp = (w & 0x9F000000) == 0x90000000
        imm = (((w >> 5) & 0x7FFFF).astype(np.int64) << 2) | ((w >> 29) & 3).astype(np.int64)
        imm = np.where(imm & 0x100000, imm - 0x200000, imm)
        page = (pc & ~0xFFF) + (imm << 12)
        for i in np.nonzero(isadrp & (page == (target & ~0xFFF)))[0]:
            rd = int(w[i]) & 31
            for k in range(1, 8):
                if i + k >= len(w): break
                w2 = int(w[i + k])
                if (w2 & 0xFFC00000) == 0x91000000 and (w2 >> 5) & 31 == rd and (w2 >> 10) & 0xFFF == (target & 0xFFF):
                    res.append(int(pc[i])); break
                if (w2 & 0xFFC00000) == 0xF9400000 and (w2 >> 5) & 31 == rd and ((w2 >> 10) & 0xFFF) * 8 == (target & 0xFFF):
                    res.append(int(pc[i])); break
    return res

def func_start(va):
    """Heuristic: walk back to the previous RET / unconditional B, then skip padding."""
    o = v2o(va)
    for k in range(1, 20000):
        w, = struct.unpack_from("<I", data, o - 4 * k)
        if w == 0xD65F03C0 or (w & 0xFC000000) == 0x14000000:
            return va - 4 * k + 4
