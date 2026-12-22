# Translator brief (one agent per batch)

Project root: `<project root>` (Unity 6000.0.77f1, Built-in RP, Quest). Run every command from the
project root with Bash. Read `_recon/TRANSLATE.md` first and follow it exactly.

Your batch file `_recon/batches/bNN.txt` lists the stub files that are **yours** (one path per line). Other agents are
translating other files at the same time: never edit a file that is not in your batch, never touch `.meta` files,
never run Unity, never run git.

For each file `Assets/Scripts/Assembly-CSharp/<path>.cs` the pseudocode is `_recon/pseudo/Assembly-CSharp/<path>.c`.
Field offsets for `*(type *)(a1 + 0xNN)` are in `_recon/dump/dump.cs` (search `class <TypeName>`; fields carry `// 0xNN`).

## Loop, per file (largest / most gameplay-critical first)
1. Translate every method body in the file (nested and compiler-generated types included, per TRANSLATE.md).
2. Compile-check: `python -I _tools/cc.py "<path relative to Assets/Scripts>"`, e.g.
   `python -I _tools/cc.py "Assembly-CSharp/GrahamVR/GrahamVRSeat.cs"`. It compiles the whole assembly (about 10-20 s);
   errors in other agents' files are not yours, ignore them. Run only one compile at a time.
3. Fix every error in your file until the filtered count is 0, then move to the next file.
Save each file as soon as it passes, so finished work is kept even if you run out of room.

If a body is genuinely unrecoverable, keep the stub body and add `// RECON: <why>` above it. Never invent behaviour.

## Final report (compact)
- files finished / not finished (with stub methods left)
- compile status for each of your files (0 errors?)
- every `// RECON:` that could change behaviour, one line each
- calls into other classes' methods your code depends on (they may still be stubs)

## Notes added during wave 1
- Disassembly: `python -I _tools/arm_dis.py fn <hex address> [count]` and `python -I _tools/elfq.py dis <hex va> [n]` read
  TubbyVR's own `libil2cpp.so` (dump.cs Offset == file offset; RVA == VA). Use them where the pseudocode is cut off (`JUMPOUT`).
- Field initialisers: if `.ctor` assigns constant defaults, writing them as field initialisers (`public float x = 0.3f;`) is
  the correct translation (that is what C# compiles them into). Declarations themselves must not change.
- Named disassembler: `python -I _ext/disnamed/dis.py <start hex> [end hex]` labels call targets with method names and
  runtime helpers (NEW, BOX, THROW_NRE, ...) and resolves string/type references through relocations.
