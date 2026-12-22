# Decisions log

Choices made without asking, with the reason. Newest at the bottom.

## Phase 0
- **Platform: Meta Quest (Android arm64).** `libOVRPlugin.so`, `libOculusXRPlugin.so`, `libopenxr_loader.so` and `xrsdk-pre-init-library=OculusXRPlugin` in `boot.config`.
- **Unity 6000.0.77f1, changeset 88f89d0d8b31.** Read from `libunity.so` and the `data.unity3d` bundle header. Installed through Unity Hub's CLI with the Android module.
- **Scripting backend: IL2CPP.** `libil2cpp.so` (115 MB) plus `global-metadata.dat` (20.4 MB); no managed DLLs.
- **Metadata is obfuscated, the native library is not packed.** `libil2cpp.so` has normal ELF sections and readable code, but its IL2CPP API exports are renamed to random 11-letter names and its strings are hidden. So static decryption of the metadata is tried first; the emulator memory dump is the fallback.
- **Metadata header:** the first 0x158 bytes are XOR'd with `(0x63 - offset) & 0xFF`, giving 86 dwords. They are file offsets in a shuffled order, with no sanity/version fields; some values point inside sections (decoys).
- **Metadata body:** blocks are XOR'd with `(offset + C) & 0xFF`, with C in {100, 180, 236, 92, 124}; about half the blocks are plain. Exact key boundaries do not always match header values (the identifier string table starts at 0x100F25, which is not a header value). See `_tools/meta_decrypt.py`.
- **Il2CppDumper v6.7.46** from the official GitHub release, kept in `_ext/` (not committed).
- **Heavy jobs run one at a time at below-normal priority** after the PC froze when IDA, the Unity download and large scans ran together.
- **Metadata rebuilt statically (no emulator needed).** Every section keeps its normal position and record layout; only the header (XOR `0x63-i`, shuffled and fuzzed offsets, true sizes kept) and seven sections (XOR `(offset + C)`) are obfuscated. Section starts were found from record structure, token bytes and cross-counts, and every size matches a header value. `_tools/meta_rebuild.py` writes a standard v31 file (`AF 1B B1 FA`, version 31) to `_recon/meta/global-metadata.dat`.
- **`fieldAndParameterDefaultValueData` starts at 0xA2A060**, after 4 alignment bytes (found because string-constant data indexes landed 4 bytes early).
- **`exportedTypeDefinitions` takes the last 0x3678 bytes.** Images only reference 2,742 entries, so the first 744 ints may be another table. Marked `RECON` in the tool; Il2CppDumper does not use it.
- **Game class names are not obfuscated.** Assembly-CSharp has 655 readable types, so no `names.csv` mapping is needed. The "obfuscation" is limited to metadata encryption and renamed native exports.
- **Il2CppDumper output** (`_recon/dump/`: dump.cs, script.json, il2cpp.h, DummyDll) stays local, not in git (large, derived from the game).
- **Unity 6000.0.77f1 + Android Build Support installed** via Unity Hub CLI. Deleted the three installer downloads it left in `%APPDATA%\UnityHub\downloads` (5 GB, from today's interrupted installs) because C: was down to 10.5 GB free (D: is full).

## Phase 1
- **AssetRipper (GUI.Free, already on disk) driven headless** through its local web API (`_tools/assetripper_run.py`), at below-normal priority, with a stop if the drive falls under 2 GB free. Input is the unpacked APK with the rebuilt standard metadata swapped in (original kept in `_backup/<timestamp>/metadata/`).
- **Colour space: Linear, confirmed from compiled shaders** (`_tools/colorspace_check.py`): `unity_ColorSpaceDielectricSpec` appears as 0.04 (Linear) 33,658 times and as 0.2209 (Gamma) 0 times, across Standard, Bakery/Standard and the game's own shaders. Matches ProjectSettings `m_ActiveColorSpace: 1`.
- **Lightmaps decoded from each texture's own `m_LightmapFormat`** (`_tools/lightmap_fix.py`). All 40 are usage 2 (RGBM) or 0 (directional/L1 data); none are Double-LDR. RGBM maps (RGBA32 or ASTC 4x4, sampled as sRGB) become linear `.hdr` (`34.49 * a^2.2 * srgb2lin(rgb)`) imported as Lightmap; data maps become `.png` with sRGB off. GUIDs kept (scene refs use fileID 2800000, which TextureImporter also uses). Originals in `_backup/<ts>_lightmaps/`. RECON: brightness not yet compared in-editor against the game.

## Phase 2 prep
- **Pseudocode without whole-library analysis** (`_tools/ida_pseudo_light.py`, `idat -A -a`): names from Il2CppDumper's `script.json`, then only the 5,015 Assembly-CSharp methods are turned into functions (address order) and decompiled. Callees that block argument recovery (Hex-Rays MERR_BADCALL) get a generic 8-argument prototype and the method is retried. Result: 5,015 ok, 0 failed, about 1-2 minutes, low memory. Chosen after the PC froze during a full auto-analysis.
- **Method list from `dump.cs`** (`_tools/build_methods.py`): the stubs have no `[Address]` attributes, so each method is matched by type + signature, and each type is mapped to its stub file by name.
- **No duplicate fileID anchors** in any exported YAML file (checked all scenes, prefabs and assets), so nothing to fix there.
- **Audio: all 327 AudioImporter metas set from Vorbis quality 0 to 1** (originals in `_backup/<ts>_audio_meta*`).
- **Bakery volumes rebuilt** (`_tools/extract_volumes.py`, `_tools/make_volume_assets.py`): AssetRipper skipped the six `*_BakeryVolumeN` Texture3Ds ("unable to convert to bitmap"). Their raw RGBA-half texels came out of the bundle with UnityPy and were written as native Texture3D assets under the exact GUIDs the scenes' `BakeryVolume.bakedTexture0..2` fields reference (fileID 11700000). Sizes checked: w·h·d·8 bytes.
- **First editor import uses the Standalone (Windows) target**, so texture compression stays quick; switch to Android only for builds.
- **Unity editor reinstalled into `_ext/Unity-6000.0.77f1`.** The Hub install in Program Files came out incomplete (no Package Manager server, no ASTC encoder), most likely because C: was nearly full while it extracted. Hub's CLI has no uninstall, and deleting it needs admin, so the broken copy is left (you can uninstall it from Unity Hub). The official installers (editor 4.03 GB, Android 0.5 GB, from download.unity3d.com) ran silently (`/S /D=`) with `__COMPAT_LAYER=RunAsInvoker`, so no admin prompt and nothing outside the project folder. Installers deleted afterwards.

## SDK plan (Phase 1 remainder, after translation)
Versions found in the build: Meta XR Audio native lib 85.0.0 (so Meta XR SDK v85), haptics 209.0.0, PlayFab `UnitySDK-2.242.260805`,
Input System 1.19, Photon3Unity3D 4.1.8.23, Newtonsoft.Json 13.
- **Can be installed automatically (UPM):** XR Interaction Toolkit (+ Starter Assets sample), XR Hands, OpenXR (+ Meta Quest feature),
  XR Management, Oculus XR Plugin, XR Core Utils, Input System, uGUI/TextMeshPro, Post Processing, AI Navigation, Burst, Collections,
  Mathematics, Render Pipelines Core, Newtonsoft Json; Meta XR SDK v85 packages (Core, Interaction, Platform, Audio, Voice, Building Blocks,
  Haptics) from Meta's package registry; PlayFab SDK from its public GitHub release; NativeGallery from its public GitHub repo.
- **Cannot be fetched without the owner's store account (kept as stubs, listed in the final report):** Photon PUN 2, Photon Voice 2,
  Photon Chat (Asset Store), Bakery (paid), Final IK (paid), SmoothSync (paid), LIV LCK (vendor SDK).
- Scene references to stub-DLL scripts are remapped to the real scripts' GUIDs after install (reference = stub DLL guid + type-name hash).
- Done after the last translation batch, because installing packages changes the compile references the translators use.
- **SDK swap, step A (Unity packages) done.** Installed the editor's verified versions, which match the build (Input System 1.19.0 exactly):
  ugui 2.0.0 (incl. TextMeshPro), RP Core 17.0.4, AI Navigation 2.0.12, Post Processing 3.5.4, Input System 1.19.0, XRI 3.0.11, XR Hands 1.7.3,
  OpenXR 1.16.1, XR Management 4.5.4, Oculus XR 4.5.4, XR Core Utils 2.6.0, Legacy Input Helpers 2.1.12, Burst 1.8.29, Collections 2.6.7,
  Mathematics 1.3.2, Newtonsoft Json 3.2.1. Their 26 stub DLLs moved to `_backup/<ts>_stub_dlls`. `_tools/sdk_remap.py` remapped 6,510
  script references in 109 files (0 unresolved). Unity compiles with 0 errors. Missing scripts after the swap: 2 in scenes (`XR Origin` in
  Loading and BTM) and 1 in `LCK Tablet For Direct.prefab`. All three were already empty (`m_Script: {fileID: 0}`) in AssetRipper's export,
  so the build never stored which script they were.
- **PC test controls** (`Assets/PCTest/TubbyPCTestControls.cs`, new, not original game code): WASD/mouse/Space, mouse buttons and keys drive
  the game's own `GrahamVRPCInput` hooks (which nothing in the shipped game writes to). Starts on when no headset is active; F8 toggles.
- **Batch-mode checks** (`Assets/PCTest/Editor/RebuildChecks.cs`): missing-script count per scene/prefab, and a Play-mode run of every scene
  that records logged errors to `_recon/checks/`.
- **SDK swap, step D (PlayFab) done.** The exact shipped version, UnitySDK 2.242.260805, from PlayFab's public GitHub repo (Apache-2.0), was extracted
  into `Assets/PlayFabSDK` with its own GUIDs (`-importPackage` stopped before importing because of the compile errors the missing stub caused).
  Its blank `PlayFabSharedSettings.asset` template was moved to `_backup/` so the game's own settings asset (title id left as shipped) stays the one
  loaded from Resources. 1 reference remapped; Unity compiles with 0 errors.
- **SDK swap, step C (Meta XR SDK) done.** The build's native libs give the versions: platform loader `209.0.0.11.435` and haptics 209.0.0,
  so Core / Interaction / Interaction.OVR / Platform / Haptics **209.0.0**. Meta XR Audio native lib `85.0.0`, so Audio **85.0.0**. Voice SDK
  **85.0.1** (latest; no 209 line). Installed from Meta's registry (`npm.developer.oculus.com`). All 27 Meta stub assemblies had a real
  counterpart (a good sign the versions are right); they are in `_backup/<ts>_stub_dlls`. 187 references remapped. Three OpenXR
  "Detached…ControllerProfile" feature classes live in differently named files; the remapper now falls back to the declaring file.
  Unity compiles with 0 errors.
- Play mode after steps A, C and D: all 3 scenes load and run; the PlayFab error is gone. Left: 2 errors per scene from the Photon stub
  (`PhotonNetwork.NetworkingClient` null) and 1 editor-only XR settings upgrade message in BTM.
- **SDK swap: XRI Starter Assets sample** copied from the XRI 3.0.11 package into `Assets/Samples/XR Interaction Toolkit/3.0.11/Starter Assets`;
  **NativeGallery** added from its public GitHub repo (UPM git URL). Both stubs moved to backup; Unity compiles with 0 errors.
- **Stubs left (need the owner's store or vendor accounts):** Photon PUN 2 / Realtime / Chat / Voice 2 (+ demos), Bakery (Runtime, APV, ECS),
  LIV LCK (+ Streaming, Core, NativeAudioBridge), OPS.Obfuscator, and the firstpass sources for Final IK and SmoothSync (metadata-only stubs).

## Phase 3: shaders
- **All 35 custom shaders rebuilt** from the build's own compiled programs by 7 Opus agents (`_recon/shader_batches`, configs in
  `_tools/shaders/cfg_tubby`): 21 generated by `rebuild_from_blob.py` (some with config patches or hand finishing for extra varyings and
  built-ins), 8 hand ports (surface shaders with many light variants: ParallaxLight, Merry Minty, Christmas Bulb, String and Glow, Present;
  plus the water shader), 1 from a new GLES3-source builder (Tubby Fur: `_tools/shaders/params_tubby/tubbyfur_build.py`).
- Every Properties block was kept byte for byte; all are stereo-safe (single-pass instanced). **Unity compiles all 78 shaders with 0 errors.**
  The one error found (Ice re-declaring `_SpecColor`) is fixed.
- The `params_*.txt` layouts merge the vertex and fragment `$Globals`, which misnames vertex matrices. Agents patched them per shader; the corrected
  layouts are in `_tools/shaders/params_tubby`.
- **Bakery volume globals:** the shaders sample `_Volume0..2` / `_GlobalVolumeMin` / `_GlobalVolumeInvSize` / `_GlobalVolumeVoxelSize`, which
  Bakery's runtime sets. Bakery is a paid stub here, so `Assets/RebuildSupport/BakeryVolumeGlobals.cs` does exactly what the shipped
  `BakeryVolume.OnEnable`/`SetGlobalParams` do (decompiled from RVA 0x30E16E0 / 0x30E13BC). Delete it once real Bakery is imported.
- Known approximations (in the agents' reports): fallbacks dropped where the generator doesn't emit them; Ice has no ForwardAdd pass;
  Tubby Fur has no realtime-shadow or vertex-light variants in its base pass; water samples `_CameraOpaqueTexture`, which Built-in RP never fills
  (the shipped shader does the same).
- **Unity MCP** retried with the editor open: still refuses (no bridge package in this project). Editor checks use `-executeMethod` batch scripts.
- **Preview render stopped by the user**; the editor was opened for them instead. Visual comparison is listed as unverified in the final report.

## 2026-12-20: editor fixes (text, validation, lighting, legs)
- **Text / package shaders:** 43 exported non-game shaders were AssetRipper placeholders. `_tools/shader_remap.py` now points materials at the real shader of the same name: TextMeshPro (shaders only, extracted from ugui's TMP Essential Resources; its fonts/settings left out so the game's own TMP assets stay), Post Processing, ProBuilder, Shader Graph, Meta UI/Prerendered. 60 references in 36 files. Placeholders moved to `_backup/<ts>_placeholder_shaders`. ProBuilder6/Standard Vertex Color goes to ProBuilder's Shader Graph. Bakery/Standard (paid, no source) goes to Unity Standard, which has the same properties (127 materials). Bakery/Light, LIV/LCK and Unlit/LIVLogo stay placeholders (no package available).
- **Packages:** OpenXR removed (the game shipped the Oculus loader only, and Meta flags both together as an error; its unused settings are in `_backup/<ts>_xr_openxr`). Shader Graph 17.0.4 and ProBuilder 6.0.4 added for the shaders above.
- **Project validation** (`Assets/PCTest/Editor/ProjectValidationFixes.cs`, self-applying): Oculus loader active on Android and Standalone, Multiview / Single Pass Instanced (all 35 game shaders are stereo-instancing ready), player stereo instancing, D3D11 first on Windows, `OVR_DISABLE_HAND_PINCH_BUTTON_MAPPING` (the game reads no OVRInput pinch buttons). XRI interaction layer 31 is named Teleport (it was empty).
  Left as shipped: Physics.defaultSolverIterations stays 32 (the game's value; 8 would change physics). The "use OpenXR instead of Oculus" hint conflicts with the shipped loader. Meta XR Simulator is optional.
- **Legs:** NetworkTubby's VRIK runs on Final IK, which was still a stub. 1,307 RootMotion methods decompiled (0 failed). VRIK, IKSolverVR, IKSolver, IK, SolverManager and the V3Tools/QuaTools/Interp/AxisTools helpers are being translated. `cc.py` gained `CC_ASM` to compile firstpass.
- **Lighting:** scenes are lit by Bakery, whose runtime is a stub, so `ftLightmapsStorage` never applies its lightmaps (renderer lightmap indices and LightmapSettings). The shipped `ftLightmaps.RefreshScene` was decompiled and is being ported to `Assets/RebuildSupport/BakeryLightmaps.cs`, plus an editor hook for the Scene view.
- **SDK stub DLLs -> source assemblies** (`_tools/dll_src.py`, `_tools/dll_install.py`): each stub DLL is decompiled by ILSpy (C# 9) into a skeleton staged in `_ext/src/<Asm>`. The bodies are translated from the shipped IL2CPP code by Opus agents (`_recon/PHOTON_BRIEF.md`) and compiled offline in dependency order. The source then goes to `Assets/Plugins/Source/<Asm>` with an asmdef of the same assembly name, the stub DLL moves to `_backup/<ts>_src_dlls`, and `sdk_remap.py` repoints serialized references (DLL fileID hash -> script GUID). Photon (10 assemblies, 3,655 methods) installed 2026-12-20: 132 references remapped, 0 left on the stub GUIDs. Assembly-CSharp and firstpass compile with 0 errors against it. The skeletons had lost every `[DllImport]`; they were restored with the library names the binary carries (opus_egpv, webrtc-audio, lck_rs, lck_core, ngfx_rs, lck_streaming_rs, native_microphone, kernel32.dll), each function matched to the .so that exports it.
- **NativeGallery:** the game's `NativeGallery.dll` is LIV's fork (namespace `Liv.NativeGalleryBridge`, Java side `com.qck.nativegallerybridge`), not yasirkula's package. The yasirkula package is removed and the fork is staged as source with the other LIV assemblies.
- **`__Generated.dll`** is IL2CPP's build-time metadata assembly (`__Il2CppFullySharedGenericType`, ...). It is not translated and is dropped at install.

## 2026-12-22 Generic classes were missed by the pseudocode jobs
`dump.cs` prints `RVA: -1` for methods of generic types and lists their instantiations separately, so `dll_src.py methods` never queued them.
481 generic methods affected (Photon `NonAllocDictionary`, `Pool`, voice pools and framers, LCK `Result<T>` and others). They were counted
as done with Photon although their bodies were stubs. Decompiled from one concrete instantiation each (`_recon/pseudo/_generic/<Assembly>/`)
and translated in batches g01-g02. Game scripts have 6 such generic methods; checked 2026-12-22, all match.
- LckLivHubButton.PRODUCTION_APPID kept: LIV's public store listing id, not one of this game's backend ids.
- Compile checkers (`cc.py`, `dll_src.py cc`) could print "0 errors" when csc failed to start (missing reference, `error CS0006` without a path).
  Fixed: exit code and path-less errors count, vanished editor references are dropped. All assemblies re-checked afterwards: 0 errors, DLLs produced.
- 2026-12-22 installed as source: LIV (5 assemblies), NativeGallery fork, Photon Voice demos, Bakery (3), OPS: 623 references in 41 files remapped,
  0 left on stub GUIDs. The `Assets/RebuildSupport` Bakery stand-ins and `__Generated.dll` moved to `_backup/*_rebuild_support_bakery`: the
  translated Bakery runtime (ftLightmapsStorage, BakeryVolume) is `[ExecuteInEditMode]` and does the same work itself.
- 2026-12-22 lightmaps: 95 references had `type: 2` where the target is an imported file (needs `type: 3`), so no baked lightmap loaded. Fixed by `_tools/check_ref_types.py --fix`.
- 2026-12-22 post processing: the exported compute shaders in `Assets/ComputeShader` are compiled Quest binaries the PC editor cannot run
  (`Lut3DBaker` logged an error every frame). `PostProcessResources.asset` now uses the same shaders from com.unity.postprocessing 3.5.4.
- 2026-12-22 PC controls are tested by simulated input in the open editor (`PCControlsCheck.cs`), offline.
