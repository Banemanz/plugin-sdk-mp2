# Labelled native class inventory

Original Steam supplied PE export census: 14,432 named exports and 10,334 imports across scanned modules, including system/runtime and wrapper modules. Restricting to game modules and straightforward MSVC owner names (simple class methods, constructors, destructors and primary vtables) yields 384 module/owner groups and 6,790 named exports. Nested/template names are still retained in the full export inventory. Not all exports are unique functions; some are data, aliases, or multiple overloads. The public SDK currently implements 287 method bindings in 53 native class pairs.

Top labelled owners from the original binaries:

| Native class | Named exports |
|---|---:|
| X_Character | 159 |
| X_CharacterProperties | 147 |
| P_Material | 129 |
| R_File | 84 |
| S_Sound | 75 |
| X_SharedDBSkin | 70 |
| S_Listener | 67 |
| X_LevelRuntimeRoom | 65 |
| P_VertexFormat | 64 |
| P_Statistics | 60 |
| P_D3D | 59 |
| X_LevelRuntimeObjectBase | 57 |
| X_SharedDBProjectile | 56 |
| P_VirtualObject | 56 |
| R_Script | 56 |
| X_CameraImplementation | 55 |
| X_WeaponArsenal | 51 |
| P_Map | 51 |
| X_SharedDBSkeleton | 50 |
| X_ModeSwitch | 49 |
| G_Image | 49 |
| X_AudioImplementation | 48 |
| X_MessageQueue | 48 |
| P_Driver | 48 |
| X_DetailLevel | 47 |

## Reproduction
Run `python tools/scan.py "C:/Games/Max Payne 2" build/symbols` and `python tools/class_catalog.py build/symbols/exports.csv build/symbols/class_index.csv`. Include the original renderer DLL in the input directory. Class catalog is discovery only: decode exact signatures with a Microsoft C++ demangler, independently check stack/register ABI and native layout. Ghidra script imports named exports for the exact scanned original binary by SHA-256.

Priority: character properties, weapon arsenal/projectiles, input/AI modes, physics and object lifecycle; camera/room/portal; renderer/material/vertex format; audio and scripting. Avoid inventing methods or publishing whole class sizes based on names alone. Relevant upstream source: https://github.com/DK22Pac/plugin-sdk and https://github.com/rv4102/max-payne-2-recomp (reference only, independent Steam checks required).


## Expanded native interfaces (NoirFX v0.18 research)
Seven new native class pairs and three extended classes add 96 exact bindings: P_VertexFormat, P_Primitive, P_Statistics, X_CharacterProperties, X_CharacterInput, X_PhysicalCharacter and X_WeaponArsenal; plus additional X_Character, P_VirtualObject and X_LevelRuntimeObjectBase methods. All 244 named exports checked against original Steam binaries with relocation masks; changed translation units and umbrella header cross-compiled as x86 COFF. No game runtime tests. NoirFX uses separate prop-fitted depth projections and a native room-light sampling path; the SDK remains source-only, class-organized, with no runtime ASI or dependence on graphics modifications.


## Native level environment and offscreen room inventory
Added 43 verified methods in 10 native classes (7 new class pairs), 53 classes/287 bindings total. Level fog/ambient, persistent room object nodes, portal destinations, authored point lights and lightmapped dynamic meshes. See research/LEVEL_ENVIRONMENT_AND_LIGHTMAPS.md for original binary evidence and MP3 shader reference. New class units compiled and all bindings verified offline. Offscreen caster collection not yet wired into NoirFX.


## Room-caster ABI continuation
53 native class pairs, 291 method bindings (four new verified export entries). Added runtime getTransform and P_Material opacity/alpha/blend queries; documented the dynamic object's secondary-base pointer adjustment. See research/ROOM_CASTER_ABI.md. New original binary byte evidence checked; new SDK translation units not independently compiled in this pass. No runtime ASI dependency.
