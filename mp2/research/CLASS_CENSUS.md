# Labelled native class inventory

Original Steam supplied PE export census: 14,432 named exports and 10,334 imports across scanned modules, including system/runtime and wrapper modules. Restricting to game modules and straightforward MSVC owner names (simple class methods, constructors, destructors and primary vtables) yields 384 module/owner groups and 6,790 named exports. Nested/template names are still retained in the full export inventory. Not all exports are unique functions; some are data, aliases, or multiple overloads. The public SDK currently implements 148 method bindings in 39 native class pairs.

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
