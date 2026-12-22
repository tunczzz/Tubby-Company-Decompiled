# Tubby Company Decompiled

A work-in-progress rebuild of the **TubbyVR** Quest game (IL2CPP APK) into an editable Unity project, as close to
1:1 as possible.

- **Unity:** 6000.0.77f1 (changeset 88f89d0d8b31), Built-in render pipeline, Linear colour space
- **Platform:** Meta Quest (Android arm64), IL2CPP
- **Scenes:** `Loading`, `Main Scene`, `BTM` (in `Assets/TUBBY_PROJECT/Scenes`)

## Status: rebuild 100% done, online play and headset not tested · scripts 309 / 309 files (5,013 / 5,013 methods) translated · SDK stubs 8,775 / 8,775 methods

| Phase | What it covers | Status |
|---|---|---|
| 0. Identify | Unity version, platform, SDKs, crack the encrypted metadata | done |
| 1. Assets | Export with AssetRipper, fix lightmaps, light volumes, audio, colour space, real SDK packages | done |
| Prep | Type dump and IDA pseudocode for all 5,015 game methods | done |
| 2. Code | Translate every empty method back into real C# | done: 309/309 files, 5,013/5,013 game methods; SDK stub assemblies 8,775/8,775 methods (100% overall) |
| 3. Shaders | Rebuild the game's custom shaders from the compiled programs | done: 35/35 rebuilt, all compile, none broken in test renders; not compared side by side with the shipped game |
| 4. Backend | Service ids left exactly as shipped (not published here) | done |
| 5. Play mode | Every scene loads in Play mode, PC test controls, final report | done offline: all 3 scenes play, lightmaps and legs work, PC controls 30/30; online play and headset untested |

The project **compiles in Unity with 0 errors**, with every game method translated back to C#.

## How the rebuild works

**1. Breaking the obfuscation.** The game's `global-metadata.dat` (the file that lists every class, field and method
name) was encrypted: its header was scrambled and several sections were XOR-encrypted. The section layout was
recovered from the data itself (record shapes, metadata tokens and cross-counts), and the file was rebuilt into a
standard v31 file (`_tools/meta_rebuild.py`). Il2CppDumper then reads it with 0 errors. The game's own class and field
names were never renamed, so the code uses the real names (`EasyMovement`, `WalkSpeed`, ...).

**2. The skeleton.** AssetRipper exported the scenes, prefabs, materials, textures, meshes, audio, and a C# file for
every class with the exact fields and method signatures, but with **empty method bodies**. That is normal for IL2CPP:
the real code only exists as compiled ARM machine code inside `libil2cpp.so`.

**3. Asset fixes.**
- Baked lightmaps (RGBM / ASTC) decoded from each texture's own format and re-imported as proper lightmaps (`_tools/lightmap_fix.py`).
- Bakery light volumes, which the exporter skipped, rebuilt from the build's raw data under the GUIDs the scenes use.
- Audio clips raised from Vorbis quality 0 to 1. Colour space confirmed Linear from the compiled shaders.

**4. Getting the code back.** IDA decompiled all 5,015 game methods into C-like pseudocode (`_recon/pseudo/`).
Translator agents turn that pseudocode back into normal C#, one batch of files at a time, following
`_recon/TRANSLATE.md`. Every file must compile with 0 errors before it is committed. Anything uncertain is marked
`// RECON:` so it can be checked later.

The result is a close reconstruction, not the original source: comments, local variable names and formatting
cannot be recovered.

## Repository layout

| Path | What |
|---|---|
| `Assets/`, `Packages/`, `ProjectSettings/` | the Unity project |
| `_recon/PROGRESS.md` | phase reports and what is / isn't verified |
| `_recon/DECISIONS.md` | every choice made and why |
| `_recon/AGENTS.md` | translation batches and their status |
| `_recon/TRANSLATE.md`, `_recon/AGENT_BRIEF.md` | how stubs are translated |
| `_recon/pseudo/` | IDA pseudocode, one file per script |
| `_tools/` | the scripts used (metadata rebuild, lightmaps, volumes, IDA export, compile check, ...) |

## Not in this repository

- The original APK and its native libraries.
- Third-party SDKs (Photon, Meta XR, Bakery, Final IK, PlayFab, ...): they are paid or separately licensed.
  `Assets/Plugins/` is kept out of git.
- Backend service ids (Photon, PlayFab, Meta app id): they appear as `REDACTED` in the pushed files.
