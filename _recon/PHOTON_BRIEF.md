# Translator brief: SDK stub assemblies staged as source (Photon wave)

Project root: `<project root>`. Run every command from the project root with Bash.
Read `_recon/TRANSLATE.md` first and follow it (IL2CPP helper map, pseudocode conventions, field offsets in
`_recon/dump/dump.cs`, disassembly tools `_ext/disnamed/dis.py`, `_tools/arm_dis.py`, `_tools/elfq.py`).

The stub DLLs of these assemblies were decompiled by ILSpy into skeleton C# under `_ext/src/<Assembly>/...`
(outside Assets: the open Unity editor does not see them). Every declaration is already correct; method bodies are empty
or `return default`. Your batch file `_recon/batches/pNN.txt` lists the files that are **yours**
(`<Assembly>/<path>.cs`, relative to `_ext/src`). Other agents own other files of the same assemblies at the same time:
never edit a file that is not in your batch, never touch Assets, `.meta` or `.asmdef` files, never run Unity or git.

Pseudocode of the shipped code: `_recon/pseudo/<Assembly>/<path>.c` (same relative path, `.c`), methods headed
`// ===== Type :: signature` + `// RVA start-end`. Nested and compiler-generated types (iterators `<X>d__N`, closures
`<>c__DisplayClass`, lambdas `<>c`) of a file's types are in the same `.c`. Where a nested method is missing or the
pseudocode is cut off (`JUMPOUT`, lost arguments), read the disassembly at its RVA from `dump.cs`.

## Rules
- Keep every declaration exactly as it is (names, signatures, field types and order, attributes, base types).
  Field initialisers for constants a `.ctor` assigns are the correct translation; ILSpy-generated constructors of the
  skeleton may be replaced by the real body.
- Iterators / async: write them as real `yield return` / `async` methods when the pseudocode is the compiler's state
  machine for them; the generated nested type then disappears from the skeleton (that is fine and expected).
- Lambdas/closures: inline them back as lambdas where the shipped code created delegates to `<>c` / DisplayClass methods.
- Never invent behaviour. If a body is genuinely unrecoverable, leave the stub and add `// RECON: <why>` above it.
- Photon names and constants are not secrets, but never write any backend id (AppId, TitleId...) into code.

## Compile check (per file, as soon as it is done)
`CC_OUT=_recon/build/agent_pNN python -I _tools/dll_src.py cc <Assembly> <file name>`
compiles the whole assembly against the shared skeleton builds of its dependencies and shows only errors whose path
contains the filter. Errors in other agents' files are not yours: ignore them. Fix yours to 0 before moving on.
Run one compile at a time. Save each file when it passes.

## Final report (compact)
- files finished / not finished (stub methods left, by name)
- compile status of each of your files
- every `// RECON:` that could change behaviour, one line each
