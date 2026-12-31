# Current handoff

Read [existing-class handoff](EXISTING_CLASS_HANDOFF.md) and [existing-class symbols](../research/EXISTING_CLASS_SYMBOLS.md) first. Current scope: 302 native class pairs / 2,540 typed bindings; the 7,814-export index is unchanged. The older counts below are historical. The next NoirFX work can use the new native material, driver, vertex format, camera and room interfaces without adding a graphics dependency to the SDK.

Read [symbol-first handoff](NAMED_SYMBOLS_HANDOFF.md) and [complete named-export research](../research/NAMED_SYMBOLS.md) first. Current totals: 302 native class pairs, 1,928 typed bindings, 7,814 indexed named engine exports across 20 DLLs. Continue remaining named methods before guessing unlabelled executable code. The older scope statements below are historical.

Read [registry handoff](REGISTRY_HANDOFF.md) and [registry research](../research/OBJECT_REGISTRY.md) first. The latest revision adds checked live character discovery without changing the native binding count. Earlier handoffs remain applicable to the subsystems they describe.

Read [gameplay handoff](GAMEPLAY_HANDOFF.md), [events handoff](EVENTS_HANDOFF.md), [SDK expansion](../research/SDK_EXPANSION.md) and [next steps](NEXT_STEPS.md) first. Current scope: 176 class pairs, 1,392 callable bindings, checked name/identity and ammunition helpers, and optional event adapters. Earlier notes below are historical.

# Continuation

The user explicitly requested GTA PluginSDK-style organization. Public entry is mp2/plugin_mp2.h, 53 class pairs under mp2/game_mp2, shared/PluginBase resolves checked Steam x86 native exports. The former mp2/include/mp2sdk research-topic headers have been removed from the public tree and archived as text in research/metadata; portable shadow prototypes are under research/prototypes. Mod names belong only in provenance docs, never public class files.

287 callable method bindings, plus P_Driver::GetInitializedDriver data export, compiled as Win32 COFF and verified against original modules. Source generated from the exact table in research/Bindings.txt (M=nonconst thiscall, K=const thiscall, S=static fastcall, C=static cdecl). Per-class IsAvailable(symbol) avoids aborting on an unavailable entry; Direct suffix calls the exact implementation. No class-size or inheritance assumptions. Prioritize actual class layouts and pointer adjustments before native constructors or by-value methods. Original export census has 384 module/owner groups and 6790 straightforward C++ named exports; do not claim all are callable. Tools scan/class_catalog and Ghidra label import help recover remaining classes. On-disk Steam EXE may be packed; no guessed EXE addresses.

Graphics: user reports v0.17 shadows still not recognizable; F9 world normals and orange tracers confirmed visible, not shadow correctness. Native triangle render forwards material primitive instance + optional vector of triangle IDs. Output renderer branches by alternate geometry bank and null/non-null subset. High-bit IDs select alternate bank on mixed path. See research/GRAPHICS_PRIMITIVES.md. Continue exact output-buffer identity, material membership, alpha/culling and native posed skin path before next ASI. Use per-prop room incident direction where physical emitters absent; same-frame ordering and actual silhouette tests. Do not release another cosmetic shadow tuning build.

Local full symbol inventory and research archives are not original game binaries. New class wrappers compiled locally and exact export checks passed; Ghidra and game runtime not exercised. Preserve source-only SDK and document new discoveries.


## Expanded native interfaces (NoirFX v0.18 research)
Seven new native class pairs and three extended classes add 96 exact bindings: P_VertexFormat, P_Primitive, P_Statistics, X_CharacterProperties, X_CharacterInput, X_PhysicalCharacter and X_WeaponArsenal; plus additional X_Character, P_VirtualObject and X_LevelRuntimeObjectBase methods. All 244 named exports checked against original Steam binaries with relocation masks; changed translation units and umbrella header cross-compiled as x86 COFF. No game runtime tests. NoirFX uses separate prop-fitted depth projections and a native room-light sampling path; the SDK remains source-only, class-organized, with no runtime ASI or dependence on graphics modifications.


## Native level environment and offscreen room inventory
Added 43 verified methods in 10 native classes (7 new class pairs), 53 classes/287 bindings total. Level fog/ambient, persistent room object nodes, portal destinations, authored point lights and lightmapped dynamic meshes. See research/LEVEL_ENVIRONMENT_AND_LIGHTMAPS.md for original binary evidence and MP3 shader reference. New class units compiled and all bindings verified offline. Offscreen caster collection not yet wired into NoirFX.


## Room-caster ABI continuation
53 native class pairs, 291 method bindings (four new verified export entries). Added runtime getTransform and P_Material opacity/alpha/blend queries; documented the dynamic object's secondary-base pointer adjustment. See research/ROOM_CASTER_ABI.md. New original binary byte evidence checked; new SDK translation units not independently compiled in this pass. No runtime ASI dependency.
