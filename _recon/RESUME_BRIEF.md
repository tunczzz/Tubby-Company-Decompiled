# Resumed wave-2 batches (r01-r13)

Read `_recon/TRANSLATE.md` and `_recon/PHOTON_BRIEF.md`; for `firstpass/...` entries also `_recon/FIRSTPASS_BRIEF.md`.
Your batch is `_recon/batches/rNN.txt`; use `rNN` wherever those briefs say `pNN` (CC_OUT, scratch folder).

- An earlier agent was stopped mid-way. Some files may be partly or fully translated already (in `_ext/src`, or as a draft
  in `_ext/agent_scratch/p14`, `p15b`, `p15c`, `p15d`). Compare against the pseudocode, keep what is right, finish the rest.
- Unity is closed; do not start it. BelowNormal is not needed for a single csc run, but only one compile at a time.
- Do not delegate to other agents. Read pseudocode in chunks per file, translate, save, compile, next file.
- Empty shipped bodies (a bare RET) stay empty: that is a correct translation, not a stub.
- firstpass: `Assets/Plugins/Source/Photon*` is now source, `_tools/cc.py` handles that by itself.
- Skeletons lose `[DllImport]`: if a method is `extern` or the pseudocode is a P/Invoke resolver, keep/restore `[DllImport]`.
- Final report: at most 25 lines (files finished, files not finished with method names, RECON items that change behaviour).
- Temporary files: only in `_ext/agent_scratch/rNN/` (your own folder), never the shared session scratchpad. Never kill processes you did not start.
