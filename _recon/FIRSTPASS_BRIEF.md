# Translator brief: Assembly-CSharp-firstpass (Smooth Sync, remaining Final IK, other plugins)

Same rules as `_recon/PHOTON_BRIEF.md` (read it and `_recon/TRANSLATE.md`), with these differences:

- Your batch file lists `firstpass/<rel>.cs`. The real file is `Assets/Plugins/Assembly-CSharp-firstpass/<rel>.cs`
  (AssetRipper stub: declarations correct, bodies empty / `return default`). Pseudocode: `_recon/pseudo/firstpass/<rel>.c`.
- The Unity editor is OPEN on this project and recompiles whenever a file under Assets changes. Draft each file in
  `_ext/agent_scratch/pNN/<name>.cs` and compile-check the draft without touching Assets:
  `CC_ASM=Assembly-CSharp-firstpass CC_OUT=_recon/build/agent_pNN CC_REPLACE="Assets/Plugins/Assembly-CSharp-firstpass/<rel>.cs=_ext/agent_scratch/pNN/<name>.cs" python -I _tools/cc.py <name>`
  Copy the draft over the Assets file only when it reports 0 errors in that file. Run one compile at a time.
- Already translated by others, not yours: VRIK, IKSolverVR, IKSolver, IK, SolverManager, Warning, IKExecutionOrder,
  Hierarchy, V3Tools, QuaTools, Interp, AxisTools, VRIKCalibrator's two Guess*Axis methods (the rest of VRIKCalibrator
  is yours if it is in your batch: leave those two methods as they are).
