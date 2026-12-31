# Max Payne 2 PluginSDK

Target: original Steam PC x86. Following the GTA PluginSDK layout rather than organizing the public API around mods or research topics.

```text
mp2/
  plugin_mp2.h
  CMakeLists.txt
  game_mp2/
    X_Character.h / X_Character.cpp
    P_Camera.h / P_Camera.cpp
    P_Driver.h / P_Driver.cpp
    P_Scene.h / P_Scene.cpp
    P_VirtualObject.h / P_VirtualObject.cpp
    P_PrimitiveInstance.h / P_PrimitiveInstance.cpp
    ... native classes
  shared/PluginBase.h / PluginBase.cpp
  research/
  tools/
  tests/
  new chat/
```

## Scope

**Existing-class continuation:** 612 additional straightforward native methods in 103 existing classes, including material/pass state, camera, vertex format, scene/room, character state, physics, audio, input, scripting and level interfaces. See [existing-class symbol research](research/EXISTING_CLASS_SYMBOLS.md) and [QA](research/EXISTING_CLASS_QA.txt). Native lifecycle/argument semantics and full merged/runtime validation remain outstanding.

**Current scope: 302 native class pairs, 2,540 typed bindings, and a complete named-export index of the 20 supplied original engine DLLs (7,814 exports).** See [named symbols](research/NAMED_SYMBOLS.md), [QA](research/NAMED_SYMBOL_QA.txt), and [per-module symbol tables](research/symbols). All 1,856 original main-executable import entries are indexed separately. The checked `mp2::Symbols` resolver returns native addresses, not proof of safe invocation. Typed wrappers, raw export metadata and runtime-confirmed behavior are distinct. No mandatory runtime SDK DLL.

Run `python mp2/tools/symbol_coverage.py --json` to calculate typed vs. remaining named-signature coverage; `verify_named_symbols.py` reproduces this expansion from owned binaries. Full merged build and actual game tests remain outstanding.

**Registry continuation:** [read-only character discovery](research/OBJECT_REGISTRY.md) adds native character enumeration and checked lookup by identity or authored name. The whole 1,392-binding catalog was independently checked against 16 original Steam DLLs; see [QA](research/REGISTRY_QA.txt). The optional `python mp2/tools/check_x86_compile.py` checks the actual full checkout's x86 COFF compilation without CI. Full merged compilation and in-game validation are still outstanding.

**Previous gameplay expansion: 176 native class pairs, 1,392 public callable bindings, and an optional opt-in event layer.** See [gameplay and object names](research/GAMEPLAY_AND_OBJECT_NAMES.md), [gameplay QA](research/GAMEPLAY_QA.txt), [events and object access](research/EVENTS_AND_OBJECTS.md), and [SDK expansion](research/SDK_EXPANSION.md). The original scope and verification sections below are historical.

Optional gameplay helpers support bounded object-name identity lookup, copied object names, shared ammunition pool inspection and checked pocket-ammo addition. They require live borrowed objects and the game thread; identity lookup does not imply a player pointer, and no weapon spawning or full damage transition is claimed. Runtime validation remains outstanding.

The event API exposes verified import-call boundaries for mode updates/rendering, character physics and room-container lifecycle. Native object pointers are borrowed for the callback only. Nothing is hooked automatically; no runtime SDK DLL or graphics dependency. Use the optional `MP2_BUILD_TESTS` and `MP2_BUILD_EXAMPLES` CMake options to build the test and example targets.

53 native class pairs, 287 callable exported functions and a checked initialized-driver data accessor. Signatures are recovered from the original Microsoft-decorated exports, checked against the original PE export RVAs and executable section bytes. ABI includes x86 thiscall, static fastcall, references and pointer returns. Direct-suffixed wrappers deliberately invoke a named native virtual implementation instead of redispatching through a guessed vtable.

These are **borrowed opaque native object views**, not complete reconstructed class layouts. Their constructors, copies and destructors are deleted. Do not allocate, delete, inherit, use sizeof as the engine's object size, or reinterpret a base/derived pointer without a proven adjustment. Offsets are constants for verified fields only. Caller is responsible for live ownership, correct native subtype, indexes, render/game thread and game state.

## Build

```cmd
cmake -S mp2 -B build/mp2 -A Win32
cmake --build build/mp2 --config Release
```

Or add_subdirectory(mp2) from an ASI project's CMakeLists and link plugin_sdk::mp2. Include plugin_mp2.h or individual game_mp2/ClassName.h. No runtime SDK module. Code is standard Windows x86 C++17.

```cpp
#include "plugin_mp2.h"

void ApplyFog(mp2::P_Scene* scene) {
    if (scene && mp2::P_Scene::IsAvailable("?setFogEnd@P_Scene@@QAEXM@Z"))
        scene->setFogEnd(120.0f);
}
```

Call only during the native object lifetime and correct game-thread context. IsAvailable(symbol) checks one exact decorated export; without an argument it checks all bindings in that class. RequireAddress fails fast if a caller invokes an unavailable binding; check before calling, especially if another ASI detours that entry. No fake default return values, no automatic bypass of another mod's hook. A module may unload between callbacks; no cached absolute addresses. P_Driver::GetInitializedDriver returns a borrowed pointer or null; it does not create or retain a device.

## Reverse engineering

- [Bindings](research/Bindings.txt): exact selected exported signatures and masked prefixes.
- [Native primitive dispatch](research/GRAPHICS_PRIMITIVES.md): actual primitive identity and triangle subset encoding.
- [Original research references](research/REFERENCES.md): provenance and earlier findings.
- [Class census](research/CLASS_CENSUS.md): next labelled owners to reconstruct.
- research/metadata: historical metadata snapshots, not public SDK headers.
- research/prototypes: portable, non-runtime research helpers.

Generate complete export/import inventories from your own installed binaries using tools/scan.py. Use tools/class_catalog.py for class groups. Ghidra users can import the original exported labels with tools/ghidra/ImportMp2Exports.py after verifying the module SHA-256. This script is provided for local use; Ghidra itself was not available in the development container.

## Verification

All 53 class translation units, common resolver and smoke test were compiled locally as Windows x86 COFF objects with clang; all 287 exported symbol/RVA/prefix/relocation-mask checks passed against the original Steam DLLs. The Windows game, MSVC build and final ASI linkage were not exercised. The four-byte mask and module stamp/size are revision/conflict guards, not a complete runtime fingerprint. Native allocation, class inheritance, unexported executable methods, runtime hooks and higher-level events remain future work.


## Expanded native interfaces (NoirFX v0.18 research)
Seven new native class pairs and three extended classes add 96 exact bindings: P_VertexFormat, P_Primitive, P_Statistics, X_CharacterProperties, X_CharacterInput, X_PhysicalCharacter and X_WeaponArsenal; plus additional X_Character, P_VirtualObject and X_LevelRuntimeObjectBase methods. All 244 named exports checked against original Steam binaries with relocation masks; changed translation units and umbrella header cross-compiled as x86 COFF. No game runtime tests. NoirFX uses separate prop-fitted depth projections and a native room-light sampling path; the SDK remains source-only, class-organized, with no runtime ASI or dependence on graphics modifications.


## Native level environment and offscreen room inventory
Added 43 verified methods in 10 native classes (7 new class pairs), 53 classes/287 bindings total. Level fog/ambient, persistent room object nodes, portal destinations, authored point lights and lightmapped dynamic meshes. See research/LEVEL_ENVIRONMENT_AND_LIGHTMAPS.md for original binary evidence and MP3 shader reference. New class units compiled and all bindings verified offline. Offscreen caster collection not yet wired into NoirFX.


## Room-caster ABI continuation
53 native class pairs, 291 method bindings (four new verified export entries). Added runtime getTransform and P_Material opacity/alpha/blend queries; documented the dynamic object's secondary-base pointer adjustment. See research/ROOM_CASTER_ABI.md. New original binary byte evidence checked; new SDK translation units not independently compiled in this pass. No runtime ASI dependency.
