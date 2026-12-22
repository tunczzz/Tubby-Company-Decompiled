# Shader rebuild brief (one agent per shader batch)

Project root: `<project root>` (Unity 6000.0.77f1, Built-in RP, Linear, Quest stereo). Use Bash, `python -I`.

The game's custom shaders came out of AssetRipper as placeholders in `Assets/Shader/<Name with / as _>.shader`. Rebuild each
from the build's own compiled program, keeping the original Properties block (names, defaults, attributes) exactly.

## Inputs (per shader `GrahamVR/Glass` -> folder `GrahamVR_Glass`)
- `_recon/shaders/<folder>/parsed_form.json`: passes, render state (blend/ZWrite/cull/queue tags), keywords, program refs.
- `_recon/shaders/<folder>/blob_<seg>_<entry>_<stage>.{glsl,hlsl,spv}`: decoded SPIR-V per program entry (vertex/fragment).
  Entries whose vertex conversion failed with "multiview" are the stereo variants; use the non-multiview entry of the same pass.
- `python -I _tools/shaders/passinfo.py "<folder>"` prints passes, keyword sets and which blob entries they use.
- `python -I _tools/shaders/params_dump.py "<Shader/Name>"` writes `params_*.txt` (constant-buffer layouts: which `_NN_mK` member is which
  property/builtin) into the same folder, if `rebuild_from_blob.py` asks for them.
- Generator: `_tools/shaders/rebuild_from_blob.py <cfg.json>`. Read its docstring first; format examples in `_tools/shaders/cfg/*.json`
  (those configs belong to an older project; use them only as format examples, never copy names from them).

## Per shader
1. Pick the base variant of each pass (no or default keywords) with passinfo.py; write `_tools/shaders/cfg_tubby/<folder>.json`
   (`"out": "Assets/Shader/<folder>.shader"`, tags/state/lod from parsed_form, vertex inputs by Vulkan location, textures in register order).
   If a shader truly needs keyword variants for correct looks, use the `variants` option.
2. Run the generator. It keeps the exported Properties block and adds stereo-instancing macros (single-pass instanced VR).
3. Read the output once for obvious problems (unmapped `_NN_mK` members, missing textures, wrong blend/queue).
If the generator cannot handle a shader, write the shader by hand as a faithful port of the decoded HLSL (same maths, same
properties), stereo-safe (`UNITY_VERTEX_INPUT_INSTANCE_ID`, `UNITY_VERTEX_OUTPUT_STEREO`, `UNITY_SETUP_INSTANCE_ID`,
`UNITY_INITIALIZE_VERTEX_OUTPUT_STEREO`), and say so in the report.

Rules: only touch the shaders in your batch file `_recon/shader_batches/sNN.txt` and their cfg files. Never touch .meta files.
Do not run Unity or git. Helper scripts only in the scratchpad subfolder named after your batch. No sub-agents.
Unity compiles all shaders afterwards; you will get the errors back if any.

## Report
Per shader: generated or hand-written, which pass/variant used, anything approximated (mark it), and what to look at in a render.
