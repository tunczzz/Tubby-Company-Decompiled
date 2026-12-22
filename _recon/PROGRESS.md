# Progress

## Phase 0: identify (done)
| Item | Result | Source |
|---|---|---|
| Unity version | 6000.0.77f1 (88f89d0d8b31) | static: libunity.so strings, bundle header |
| Platform | Quest, arm64-v8a only | static: native libs, boot.config |
| Backend | IL2CPP | static |
| Metadata | encrypted header (XOR 0x63-i, shuffled fields) and partly XOR'd body; **rebuilt to standard v31** | static |
| libil2cpp.so | not packed; exports renamed; strings hidden | static |
| Render pipeline | Built-in (Post Processing v2; no URP/HDRP runtime) | static: assembly list |
| Colour space | to read from compiled shaders after export | |

SDKs shipped (from the 133 assemblies; static):
- **Meta XR:** Oculus.VR (Core), Oculus.Interaction (+OVR), Oculus.Platform, Meta.XR.Audio, BuildingBlocks, MultiplayerBlocks.Shared, EnvironmentDepth, ImmersiveDebugger, FovSimulator, Meta Voice SDK (Wit.ai, TTS, Dictation, Opus, NLayer), meta.xr.ai.agentbridge, haptics_sdk (native)
- **Unity XR:** OpenXR (+ Meta Quest / Oculus Quest support features), XR Management, Unity.XR.Oculus, XR Hands, XR Interaction Toolkit (+ Starter Assets sample), XR Core Utils, Input System
- **Networking:** Photon PUN 2 (+ Utilities, Demos), Photon Realtime, Photon Chat, Photon Voice (+ PUN, Unity, API, PermissionsRequester, ProximityChat demo), SmoothSync for PUN2 (firstpass), PlayFab
- **Rendering/lighting:** Built-in RP, Post Processing v2, Render Pipelines Core, Bakery (Runtime, APV, ECS), TextMeshPro
- **Other:** Final IK (firstpass: Baker, AnimationModifier, …), LIV LCK (camera capture / streaming), NativeGallery, Newtonsoft.Json, OPS.Obfuscator (shipped, but names are not obfuscated), Unity AI Navigation, Burst, Collections, Mathematics

Code size: Assembly-CSharp 655 types / 5,016 methods with code; Assembly-CSharp-firstpass 250 types / 1,967 methods (mostly third-party: SmoothSync, Final IK).

### Done
- Rebuilt standard v31 metadata (`_tools/meta_rebuild.py`); Il2CppDumper v6.7.46 runs with 0 errors: CodeRegistration 0x6614CC8, MetadataRegistration 0x686D8C8, 133 images, 134 dummy DLLs.
- Assembly-CSharp: 655 types (TypeDefIndex 6323-6977), readable names.

### Open
- Unity install (download failed once on a DNS error; retrying).
- IDA auto-analysis of `libil2cpp.so` (restarted; runs alone at low priority).

## Known issues
- `ida-pro-mcp` and UnityMCP servers do not connect; IDA runs headless with `idat.exe` instead.

## Phase 1: export assets (done, except the real SDK packages)
- AssetRipper export (headless) moved into the project: 3 scenes (Loading, Main Scene, BTM), 1.9 GB of assets, script stubs.
- Fixed: lightmaps (40, decoded from RGBM/ASTC), Bakery volumes (6 Texture3Ds rebuilt), audio quality 0→1, colour space confirmed Linear. No duplicate fileID anchors were found. The `Debug` ambiguity did not occur.
- Final IK attributes lost their arguments in the export: parameterless constructors added (inspector-only, local because Plugins are not in git).
- **Project compiles in Unity 6000.0.77f1 with 0 errors** (stubs).
- Open: third-party SDKs are still metadata-only stub DLLs (see "SDK plan" below). Lightmap brightness not yet compared visually.

## Phase 2: code (done)
- Pseudocode: 5,015 / 5,015 methods (IDA, `_recon/pseudo`).
- 41 translation batches (`_recon/batches`), brief in `_recon/AGENT_BRIEF.md`, agents logged in `_recon/AGENTS.md`.
- **All 41 batches translated: 309 / 309 game script files, 5,013 / 5,013 methods** (Unity's own generated
  `UnitySourceGeneratedAssemblyMonoScriptTypes_v1` is left to Unity).
- **Unity 6000.0.77f1 compiles the whole project with 0 errors** (batch mode), and the offline compile check agrees.
- Empty-body audit (`_tools/stub_audit.py`): 0 methods left as stubs where the binary has code. Methods that are empty
  in the shipped binary stay empty (e.g. some Photon callbacks, `GrahamVRAdminGui.Tooltip`, `GrahamVRGoreFX.Meat/Poo`).
- Agents: 41 Opus 5.5 (medium) translators, one batch each, no shared files; 0 Fable agents used. Log: `_recon/AGENTS.md`.
- Not verified yet: runtime behaviour (Play mode comes in Phase 5). Translations are checked against the pseudocode and the
  disassembly, and by the compiler, but have not been run.

### Every `// RECON:` left in the code (20)
| File | Line | What is uncertain |
|---|---|---|
| `GrahamVR/Admin/GrahamVRAdminDebugDraw.cs` | 145 | the order of the two Circle axes (u, v) could not be read with certainty from the register spills; the drawn circles are the same either way. |
| `GrahamVR/Bots/GrahamVRMonsterGore.cs` | 756 | try/catch extent reconstructed around the dispatch; catch (Exception) -> Debug.LogException is from the binary. |
| `GrahamVR/BTM/GrahamVRBtmBloodSplash.cs` | 222 | the second spot's radius is stored as a constant 0 in the binary (not HandR(hands)). |
| `GrahamVR/BTM/GrahamVRBtmDismember.cs` | 376 | the try range is not certain; the binary's catch (Exception) -> Debug.LogException may also cover the lines above. |
| `GrahamVR/BTM/GrahamVRBtmDismember.cs` | 2151 | the try range is not certain; the binary's catch (Exception) -> Debug.LogException may cover more of this method than the event call. |
| `GrahamVR/BTM/GrahamVRBtmGoreBody.cs` | 783 | SetPhysics' 2nd argument was dropped by the native compiler (unused in its body); the value passed here is a guess and has no effect. |
| `GrahamVR/BTM/GrahamVRBtmGoreBody.cs` | 804 | native body reads Rag.debris directly (not the parameter). |
| `GrahamVR/BTM/GrahamVRBtmGoreBody.cs` | 1290 | catch class not resolvable from the landing pad; System.Exception assumed. |
| `GrahamVR/BTM/GrahamVRBtmMonsterGrab.cs` | 820 | callee loc_2F8D260 unnamed; assumed Vector3.Distance(anchor, hand.position). |
| `GrahamVR/BTM/GrahamVRBtmMonsterGrab.cs` | 937 | turn/tilt products were inlined; operand order inferred from evaluation order (rotation, then Inverse). |
| `GrahamVR/BTM/GrahamVRBtmRoundManager.cs` | 745 | the binary has a catch (Exception) that swallows errors here; its exact try range was inferred (Release + LetGoOfEverything). |
| `GrahamVR/Company/GrahamVRFrostbitePass.cs` | 751 | fourth boxed type is runtime class slot 0x6E4F678, read as uint64 (Il2CppDefaults order); unboxed through a different helper. |
| `GrahamVR/Company/GrahamVRMenuTheme.cs` | 151 | sigma is the float 0x412CCCCC (GlowPx * 0.45f) |
| `GrahamVR/GrahamVRContinuousMovementPhysics.cs` | 256 | the shipped code reads rb.linearVelocity here and discards the value. |
| `GrahamVR/GrahamVRContinuousMovementPhysics.cs` | 281 | projection of the velocity onto the move direction, rebuilt from inlined math |
| `GrahamVR/GrahamVRGoreCorpse.cs` | 316 | lossyScale is read and discarded in the binary |
| `GrahamVR/GrahamVRGoreCorpse.cs` | 685 | the container argument is unused by Strands and was optimised out of the binary; debris assumed |
| `GrahamVR/Networking/GrahamVRNetworkPlayer.cs` | 299 | catch type is a filtered runtime check in the binary; assumed System.Exception |
| `GrahamVR/Networking/GrahamVRSettingsData.cs` | 196 | exact try range not recovered; catch resumes before the QualitySettings calls |
| `GrahamVR/Scrap/GrahamVRScrap.cs` | 72 | the shipped call leaves the shownValue register unset (the callee never reads it); value is the evident argument. |

## SDK swap
- Step A (Unity packages: UI/TMP, XR, Input, Post Processing, AI Navigation, Burst/Collections/Mathematics, Newtonsoft) done:
  6,510 script references remapped, 0 unresolved, Unity compiles with 0 errors. See DECISIONS.md.
- Still stubs: Meta XR SDK v85, PlayFab, NativeGallery (installable, next); Photon PUN/Voice/Chat, Bakery, Final IK, SmoothSync, LIV LCK
  (need the owner's store/vendor accounts).

## Phase 5: Play mode (first pass)
- **All three scenes load and run in Play mode** (8 s each, `RebuildChecks.PlayAllScenes`, results in `_recon/checks/play_scenes.txt`).
- Errors logged per scene: 3 (BTM also 1 editor-only XR settings upgrade message). All come from SDK stubs, not from translated code:
  - `GrahamVRKill.Listen` / `GrahamVRMonsterGore.Listen`: `PhotonNetwork.NetworkingClient` is null in the Photon stub.
  - `GrahamVRPlayFab.Start`: `PlayFabSettings.staticSettings` is null in the PlayFab stub.
- PC test controls installed (`Assets/PCTest`). Not yet verified hands-on (batch mode has no keyboard/mouse input).
- Missing scripts: 2 in scenes + 1 prefab, all empty already in the export (see DECISIONS.md).


---

# FINAL REPORT

## Result
TubbyVR (Unity 6000.0.77f1, IL2CPP, Quest arm64, Built-in RP, Linear) is rebuilt as an editable Unity project at
`<project root>`.

| Goal item | Status | How it was checked |
|---|---|---|
| Obfuscated metadata decrypted | done | rebuilt to standard v31; Il2CppDumper 0 errors |
| Every method stub translated | done: 309/309 game files, 5,013/5,013 methods | `_tools/stub_audit.py`: 0 empty bodies where the binary has code |
| Project compiles with 0 errors | done | Unity 6000.0.77f1 batch compile, 0 `error CS` |
| Assets fixed | done | lightmaps (40), Bakery volumes (6), audio quality, colour space; 0 duplicate anchors |
| Lightmaps fixed | done | decoded from RGBM/ASTC, GUIDs kept; rendered on spheres and in the scenes 2026-12-22, none broken; no side-by-side with the shipped game |
| Shaders fixed | done: 35/35 custom shaders rebuilt | Unity compiles all 78 shaders with 0 errors; rendered on spheres and in the scenes 2026-12-22, none broken; no side-by-side with the shipped game |
| Real SDK packages | done where installable | 6,698 script references remapped, 0 unresolved |
| Every scene loads in Play mode | done (batch mode) | Loading, Main Scene, BTM each play 8 s; only Photon-stub errors; **not re-run since Photon became real code** |
| PC test controls | added | **not tried hands-on**: batch mode has no keyboard or mouse |
| Backend ids untouched and listed | done | `_recon/BACKEND.md` (local only); `REDACTED` in git |

## Not verified (needs eyes, a headset or accounts)
1. **Visual comparison with the real game.** The material/scene preview render (`RebuildChecks.RenderPreviews`) was stopped
   before it finished, so shaders and lightmaps compile but have not been looked at next to the game. Run it from the editor menu or
   in batch mode without `-nographics` to write `_recon/shader_previews/`.
2. **PC test controls hands-on.** WASD, mouse, grip and trigger through `GrahamVRPCInput`. Code compiles, not driven yet.
3. **Gameplay behaviour.** Translations match the pseudocode and the disassembly, and compile, but only 8 s per scene have been run.
4. **Online features.** Photon is translated source now but has not been run online. PlayFab is real but uses the
   shipped title id, and custom auth will fail until it is pointed at your own title (Phase 4, waiting for your ids).
5. **Runtime dump on the emulator.** Not needed: the metadata was decrypted statically. Nothing in this report comes from runtime.
6. **Unity MCP.** Refused the connection: its bridge package is not installed in this project. Editor checks ran through
   `-executeMethod` batch scripts instead (`Assets/PCTest/Editor/RebuildChecks.cs`).

## Still stubs
None since 2026-12-22. Photon, LIV, Bakery, Final IK, Smooth Sync, NativeGallery and OPS are all translated source
(see the 2026-12-22 section). They are not in git because they are paid or separately licensed.

## Known issues
- 3 components with no script (`XR Origin` in Loading and BTM, `LCK Tablet For Direct.prefab`): already empty in the shipped APK itself (level0 1909, level2 13648, sharedassets1 2006; checked with UnityPy 2026-12-22).
- An editor-only XR Management settings upgrade message appears when BTM plays.
- Shader approximations listed in DECISIONS.md (Phase 3): fallbacks dropped, Ice has no ForwardAdd, Tubby Fur has no realtime
  shadow or vertex-light base variants, and water reads an unfilled `_CameraOpaqueTexture` (as shipped).

## Every `RECON:` note left (21)
| File | Line | What is uncertain |
|---|---|---|
| `GrahamVR/Admin/GrahamVRAdminDebugDraw.cs` | 145 | the order of the two Circle axes (u, v) could not be read with certainty from the register spills; the drawn circles are the same either way. |
| `GrahamVR/Bots/GrahamVRMonsterGore.cs` | 756 | try/catch extent reconstructed around the dispatch; catch (Exception) -> Debug.LogException is from the binary. |
| `GrahamVR/BTM/GrahamVRBtmBloodSplash.cs` | 222 | the second spot's radius is stored as a constant 0 in the binary (not HandR(hands)). |
| `GrahamVR/BTM/GrahamVRBtmDismember.cs` | 376 | the try range is not certain; the binary's catch (Exception) -> Debug.LogException may also cover the lines above. |
| `GrahamVR/BTM/GrahamVRBtmDismember.cs` | 2151 | the try range is not certain; the binary's catch (Exception) -> Debug.LogException may cover more of this method than the event call. |
| `GrahamVR/BTM/GrahamVRBtmGoreBody.cs` | 783 | SetPhysics' 2nd argument was dropped by the native compiler (unused in its body); the value passed here is a guess and has no effect. |
| `GrahamVR/BTM/GrahamVRBtmGoreBody.cs` | 804 | native body reads Rag.debris directly (not the parameter). |
| `GrahamVR/BTM/GrahamVRBtmGoreBody.cs` | 1290 | catch class not resolvable from the landing pad; System.Exception assumed. |
| `GrahamVR/BTM/GrahamVRBtmMonsterGrab.cs` | 820 | callee loc_2F8D260 unnamed; assumed Vector3.Distance(anchor, hand.position). |
| `GrahamVR/BTM/GrahamVRBtmMonsterGrab.cs` | 937 | turn/tilt products were inlined; operand order inferred from evaluation order (rotation, then Inverse). |
| `GrahamVR/BTM/GrahamVRBtmRoundManager.cs` | 745 | the binary has a catch (Exception) that swallows errors here; its exact try range was inferred (Release + LetGoOfEverything). |
| `GrahamVR/Company/GrahamVRFrostbitePass.cs` | 751 | fourth boxed type is runtime class slot 0x6E4F678, read as uint64 (Il2CppDefaults order); unboxed through a different helper. |
| `GrahamVR/Company/GrahamVRMenuTheme.cs` | 151 | sigma is the float 0x412CCCCC (GlowPx * 0.45f) |
| `GrahamVR/GrahamVRContinuousMovementPhysics.cs` | 256 | the shipped code reads rb.linearVelocity here and discards the value. |
| `GrahamVR/GrahamVRContinuousMovementPhysics.cs` | 281 | projection of the velocity onto the move direction, rebuilt from inlined math |
| `GrahamVR/GrahamVRGoreCorpse.cs` | 316 | lossyScale is read and discarded in the binary |
| `GrahamVR/GrahamVRGoreCorpse.cs` | 685 | the container argument is unused by Strands and was optimised out of the binary; debris assumed |
| `GrahamVR/Networking/GrahamVRNetworkPlayer.cs` | 299 | catch type is a filtered runtime check in the binary; assumed System.Exception |
| `GrahamVR/Networking/GrahamVRSettingsData.cs` | 196 | exact try range not recovered; catch resumes before the QualitySettings calls |
| `GrahamVR/Scrap/GrahamVRScrap.cs` | 72 | the shipped call leaves the shownValue register unset (the callee never reads it); value is the evident argument. |
| `Assets/RebuildSupport/BakeryVolumeGlobals.cs` | 67 | sincos output order |

## 2026-12-20 update: text, validation, lighting, legs
- Text renders: TextMeshPro and every other package shader now point at the real shader (60 refs). Bakery/Standard maps to Unity Standard.
- Project Validation: the Oculus loader is active (Android + Standalone), plus stereo instancing, D3D11 and the pinch define. OpenXR is removed. Three items stay as recommendations by choice: solver iterations 32 is the shipped value, OpenXR conflicts with the shipped Oculus loader, and the simulator is optional.
- Lighting: Bakery's `ftLightmaps.RefreshScene` is ported (`Assets/RebuildSupport/BakeryLightmaps.cs` + editor hook), so the baked lightmaps apply in play mode and in the Scene view.
- Legs: Final IK's VRIK path is fully translated from the binary: VRIK, IKSolverVR (all nested types), IKSolver, IK, SolverManager, Hierarchy, Warning, IKExecutionOrder, V3Tools, QuaTools, Interp, AxisTools, and VRIKCalibrator's two hand-axis guesses. 0 compile errors.
- Unverified (needs a play-mode look): leg stepping and footstep timing; lightmap brightness against the real game.
- IKSolverVR arguments taken from Final IK's known source, not from the binary: the Footstep.UpdateStepping lerp factor, the Arm.GetBendNormal bend-goal weight and the Spine.ApplyOffsets anchor-rotation weight.
- The shipped quirks in Interp.Float (InElastic runs the OutElastic curve; OutInQuartic runs OutInCubic) are kept as in the binary.
- The editor now recompiles after play mode ends (EditorPrefs), so script edits no longer break a running play session.

## 2026-12-22: every SDK stub translated
- 8,775 of 8,775 add-on methods translated (batches r01-r13, g01, g02); all stub DLLs replaced by source, 0 references left on them.
- Unity 6000.0.77f1 batch compile: 0 `error CS` in every assembly. Missing scripts: 3, the same ones AssetRipper's export already had.
- Tested outside Unity: Photon NonAllocDictionary / Pool (15.6M checks), MessagePack round trips. Everything else is only compiled and compared.
- **Play mode, all 3 scenes, offline (no live backend):** results in `_recon/checks/play_scenes*.txt`.
  - Lighting: BTM 6 lightmaps on 262 renderers, Main Scene 3 on 502, light volumes active. Before this, no baked lightmap loaded at all:
    the scenes pointed at the textures with `type: 2` instead of `type: 3`. `_tools/check_ref_types.py --fix` repaired 95 such references.
  - Legs: over an 8.1 m scripted walk each foot travelled 7.3-9.1 m, lifted about 0.1 m and was planted 63-80% of the time.
  - Remaining errors: `lck_core` (LIV camera) and `opus_egpv` (voice) are Quest-only native libraries with no PC version, so recording
    and voice cannot run in the PC editor. BTM also logs "Cannot send messages when not connected" 4 times before the test goes offline.
- **PC controls:** every key and mouse button tested with a simulated keyboard and mouse in Main Scene and BTM, 30/30 pass
  (`_recon/checks/pc_controls.txt`, menu "Tubby Rebuild/Test PC Controls (offline)"). Not covered: Tab, F8, scroll and aiming at in-game buttons.
- **Shaders:** 43 compile with 0 errors (the 78 counted earlier included package copies since removed). 91 materials rendered, none pink.
  Empty by design: Gore Regrow and Monster Blood Soak (draw only where the scripts set a wound), ScreenFade (alpha 0).
- **Post processing:** exported Quest compute shaders replaced by the package's own; the per-frame `Lut3DBaker` error is gone.
- **Generic game methods:** the last 6 compared with the shipped machine code, all match.
- **Backend ids:** unchanged; listed in `_recon/BACKEND.md` (local only, git-ignored; `REDACTED` in the pushed files). Decisions: `_recon/DECISIONS.md`.
- **NOT verified (needs live servers, a headset or a person):** online rooms, voice, login, purchases, LIV recording, anything on a headset,
  and a side-by-side look against the shipped game.
- Rerun one scene: `PLAY_SCENE=BTM python -I _tools/run_unity.py play -executeMethod TubbyPCTest.RebuildChecks.PlayAllScenes`

### `RECON:` notes in the translated SDKs (27)
| File | Line | Note |
|---|---|---|
| `Assembly-CSharp-firstpass/RootMotion/BakerMuscle.cs` | 201 | SetCurve call is a JUMPOUT in the pseudocode; relativePath string.Empty assumed (Final IK source) |
| `Assembly-CSharp-firstpass/RootMotion/FinalIK/InteractionSystem.cs` | 281 | shipped code indexes the object's targets with the effector loop index i, not closestTargetIndex (kept literally). |
| `Assembly-CSharp-firstpass/RootMotion/ShowIfAttribute.cs` | 19 | AssetRipper dropped this attribute's arguments at every use site; parameterless ctor keeps them compiling (inspector-only). |
| `Assembly-CSharp-firstpass/RootMotion/ShowLargeHeaderIf.cs` | 9 | AssetRipper dropped this attribute's arguments at every use site; parameterless ctor keeps them compiling (inspector-only). |
| `Assembly-CSharp-firstpass/RootMotion/ShowRangeIfAttribute.cs` | 12 | AssetRipper dropped this attribute's arguments at every use site; parameterless ctor keeps them compiling (inspector-only). |
| `Source/LIV.LCK/Liv.Lck.Tablet/LckTopButtonsController.cs` | 101 | the shipped code calls GetComponent<ILckTopButtons>() here but does not store the result. |
| `Source/LIV.LCK/Liv.Lck/LckHideObjectFromCamera.cs` | 94 | the shipped code subscribes (add_endCameraRendering) here instead of unsubscribing; kept literally. |
| `Source/LIV.LCK/Liv.Lck/LckPhotoCapture.cs` | 207 | shipped finally enqueues the success callback unconditionally (also after the catch above) |
| `Source/LIV.LCKCore.ThirdParty.MessagePack/SouthPointe.Serialization.MessagePack/ObjectHandler.cs` | 142 | the shipped code passes the ext format itself instead of reading the type byte, so ReadExtType always throws here; kept as shipped. |
| `Source/LIV.LCKCore.ThirdParty.MessagePack/SouthPointe.Serialization.MessagePack/Vector3IntHandler.cs` | 32 | the shipped code writes an array header of 2 (0x92) followed by three ints; kept as shipped. |
| `Source/LIV.LCKCore/Liv.Lck.Core/LckCore.cs` | 225 | shipped code starts at Error and never writes Ok on success, so this method always returns an error result |
| `Source/NativeGallery/Liv.NativeGalleryBridge/NativeGallery.cs` | 221 | the shipped code calls File.Exists(existingMediaPath) and discards the result. |
| `Source/Photon3Unity3D/ExitGames.Client.Photon/PhotonPeer.cs` | 248 | shipped code clamps 0 to 1 here (set_QuickResendAttempts) |
| `Source/Photon3Unity3D/ExitGames.Client.Photon/Protocol18.cs` | 64 | cctor fills this 8-byte array from <PrivateImplementationDetails> data (not read); the values are the single-bit masks ReadBooleanArray needs. |
| `Source/Photon3Unity3D/ExitGames.Client.Photon/TPeer.cs` | 332 | shipped code returns the length register on the exception path (before Send assigned it); Success used here. |
| `Source/Photon3Unity3D/Photon.SocketServer.Security/OakleyGroups.cs` | 7 | byte blobs copied from the <PrivateImplementationDetails> data in global-metadata.dat (97/128/192 bytes, matched by size and the Oakley prime pattern). |
| `Source/PhotonChat/Photon.Chat/ChatClient.cs` | 663 | the third format argument is read from String's static fields (string.Empty); the original SDK passes Environment.StackTrace in some builds. |
| `Source/PhotonRealtime/Photon.Realtime/LoadBalancingPeer.cs` | 59 | second assignment is a JUMPOUT tail in the pseudocode (assumed WebSocketSecure, as in the SDK source) |
| `Source/PhotonRealtime/Photon.Realtime/RegionPinger.cs` | 123 | the shipped code reads ElapsedMilliseconds here and discards it (debug-only output compiled out). |
| `Source/PhotonVoice.API/POpusCodec/OpusDecoderAsync.cs` | 29 | indexer or Add, the shared generic call does not say which; they differ only for a duplicate handle. |
| `Source/PhotonVoice.API/POpusCodec/OpusEncoder.cs` | 178 | two literals exist ("...sampling rates(" and "...sampling rates ("); the one used here could not be told apart. |
| `Source/PhotonVoice.API/Photon.Voice/LoadBalancingTransport2.cs` | 104 | shipped code reads the flags/frame-number/high-byte at absolute indices 3, 4, 5 (not offset-relative); kept as is. |
| `Source/PhotonVoice.API/Photon.Voice/LocalVoice.cs` | 495 | the shipped code emits a runtime memory-barrier helper (0x2D839D8) after reading `disposed` and before setting it. |
| `Source/PhotonVoice.API/Photon.Voice/RemoteVoice.cs` | 166 | the shipped method only decrements 'receiving' (never increments it); no matching Increment was found in the binary. |
| `Source/PhotonVoice.API/Photon.Voice/Utility.cs` | 12 | compiled to a range test on the codec value; the video Codec members it compared against are not in this enum skeleton. |
| `Source/PhotonVoice.API/Photon.Voice/WebRTCAudioLib.cs` | 76 | the shipped methods below are P/Invokes into "webrtc-audio" (lazy-resolved by name); the skeleton lacks the [DllImport] pseudo-attribute, left as declared. |
| `Source/PhotonVoice/Photon.Voice.Unity/VoiceConnection.cs` | 354 | the shipped code reads Application.platform here and discards the result. |
