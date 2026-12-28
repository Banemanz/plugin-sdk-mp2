# Original Steam PC native light records
NoirFX v0.16 runtime confirms shadow map submissions and GPU depth writes, but shadows remain faint, buggy and appear camera-linked. Latest counters: 118051 casts, 10776 completed maps, 814931 receiver submissions, 34200 matched-light and 780731 fallback receiver submissions. These are submission counts, not pixel coverage. Native source observations 3602, dynamic display-root/descendant matches 151842/8619. The fallback-heavy distribution motivates direct native light inspection.

## Binary-confirmed layouts
The three primary vtables are written by constructors at e2mfc RVAs 0x133a5, 0x13ac5 and 0x140ec; vtable byte slot +0x60 points to the corresponding original scene preparation method.

| Native class | Primary vtable RVA | Prepare method RVA | D3D type |
|---|---:|---:|---:|
| P_PointLight | 0x432a4 | 0x13a20 | 1 |
| P_SpotLight | 0x4337c | 0x13fa0 | 2 |
| P_DirectionalLight | 0x431bc | 0x13300 | 3 |

All RVAs are relative to their owning DLL. The original driver at RVA 0x72f7 reads float diffuse RGB starting +0x124 and divides by the actual 255.0f constant at driver RVA 0x59788; ambient starts +0x134. Driver RVA 0x7374 tests bit 0x20 in flags +0xec before reading the prepared world translation from +0x8c/+0x90/+0x94. The local position getter at engine RVA 0x2650 returns +0x5c, not world position. The point range getter at 0x13900 returns +0x148.

Directional and spot local direction start +0x148. Driver RVAs 0x75cd/0x77e3 call the row-vector 3x3 transform at 0x6a00 with world matrix +0x68, then normalize at 0x75d7/0x77ed. Translation must not be applied to direction. Point attenuation +0x14c; spot attenuation +0x154. Spot range +0x160, hotspot +0x164, falloff +0x168; driver reads the latter three at 0x7862, 0x7820 and 0x782b. Source: original instructions and constructor initialization, not inferred from object size alone.

## Usage and constraints
Use the live scene list from scene_lights.hpp during the render call. A known primary vtable provides exact class discrimination; unknown subclasses or dirty transforms must not be read with this layout. Read bounded, readable data only, and do not cache game pointers beyond the render scope. No original game functions need to be called for this read-only snapshot. The SDK contains metadata, not a runtime hook. Run tools/check_native_lights.py on original DLLs to reproduce the checks.

NoirFX v0.17 uses this read-only snapshot as its preferred physical-light source; existing DX9 slot inspection remains a fallback. Its contact-map fallback now has a fixed downward direction and world-aligned coverage cells, with a rotation-invariance regression test. None of these changes has been verified in game yet. Native light records do not mean all baked lamps have runtime emitters, and point shadows still require a complete omnidirectional implementation.
