# General-purpose native SDK expansion (2026-12-31)

Base: `8ff1ff34c2bcf9e411031e92eb511b19d4ce1b9b`. 54 existing class pairs and 297 existing named method bindings. This source-only update adds 84 class pairs and 806 method bindings (679 in new classes, 127 in eight existing classes). After applying: **138 native class pairs, 1,103 named method bindings**, plus the existing driver data accessor. These are not complete native classes or 1,103 independently gameplay-tested operations.

## Focus

- Gameplay: character configuration, slow motion, difficulty, active weapons, ammo, projectile configuration, animation, crosshair and gravity.
- Physics: simulation singleton, ragdoll instance, rigid bodies, geometry, movement and performance statistics.
- Input: mouse, keyboard, joystick and device interfaces.
- Audio: effects/music volumes, receiver objects, sound records and environment configuration.
- Logic: modes, menus, HUD, messages, FSMs, triggers, character/weapon factories and projectile implementation.
- Level data: exits, waypoints, flares, enemies, items, materials, mirrors and room objects.
- Shared databases: weapons, skin, skeleton, projectiles, particle and sound data.
- Rendering: material info, text, display mode, camera and native light limit (not the main focus).

## Calling contracts

Every added wrapper uses the existing resolver and a named export from the original Steam x86 modules. The manifest records the full SHA-256 of the original module, PE timestamp, image size, export RVA, exact four-byte code prefix and relocation mask. The generated wrapper uses the MSVC-decorated signature's public nonvirtual/virtual const or nonconst thiscall, or static fastcall form. `Direct` calls the named virtual implementation, not an inferred vtable dispatch. This is an ABI recovery, not a full semantic reconstruction. Unknown C++ by-value returns, native STL strings, unverified enums, allocation and private methods are excluded. No object size or inheritance is assumed. Opaque references and pointers are borrowed. Native `get*` methods are not guaranteed side-effect-free. Index arguments and object type/lifetime must be validated by the caller. Mutators were selected by name, but units, ranges and native invariants require separate analysis. Generic parameter names are intentional until semantics are confirmed. Never use `IsAvailable` as proof an object is alive or a native method is safe in the current game state.

Use `python tools/verify_expansion.py GAME_DIRECTORY` from mp2 after applying; the existing verifier checks the merged Bindings.txt as well. To regenerate into a separate directory, use `python tools/generate_sdk_expansion.py GAME_DIRECTORY OUTPUT_DIRECTORY`. The latter produces source and extension edit records; it does not modify the game. Exact original module hashes are required. Build as before with a Windows x86 toolchain. The SDK is statically linked into individual mods. There is no new SDK runtime ASI and no automatic game patches. No original game binary, asset or extracted shader source is included.

## Scope and limitations

Public classes are organized by original owner name, following GTA PluginSDK conventions. Exports alone do not reveal unexported player globals, gameplay tick hooks, native construction/destruction, event dispatch timing or proprietary container ABI. These are next priorities. The expansion does not create an ASI, fix NoirFX, or claim game runtime compatibility. See `new chat/NEXT_STEPS.md` and the accompanying QA report for exact verification boundaries.
