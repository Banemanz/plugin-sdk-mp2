# Native scene lights, movable objects and weather (Steam PC x86)
## Original-binary findings
P_Scene::render resets the visible object/light heads and tails, saves the camera at +0x44, and assigns the prepared lights slots beginning at 2. The three P_D3D preparation functions write the actual D3D light descriptors. Slots 0/1 can be volume-light approximations, not real physical emitters. See scene_lights.hpp for fields and exact RVAs. List lifetime is the render invocation only; validate scene index, camera and render target. Do not retain native pointers between frames.

X_LevelRuntimeDynamicObject::getObjectToRender is an exported thiscall method at RVA 0xc6640, vtable cell RVA 0x1247d0. Neighbors are class ID (0xce430) and bound radius (0xc5e00). Returned display object pointer is borrowed and can be null. Capturing it during an existing call is safer than invoking the method with invented arguments. A parent display object may not be the mesh child actually drawn. The P_BaseObject cached radius at +0xcc must not be used when the dirty flag 0x1000 at +0xec is set. Verified accessor offsets in dynamic_objects.hpp are not a complete class layout.

NoirFX v0.14 user observed rectangular/square shadows; its GPU readback showed 189353/262144 written texels, and repeated radiosity-proxy selection. v0.15 changes to scene-list selection, prop identity and bounded shadow reach. Actual in-game result remains unverified. The SDK contains metadata, not the NoirFX hook or an installed DLL.

## Independent mod reference: FusionRainDroplets
https://github.com/ThirteenAG/FusionRainDroplets/blob/master/source/MaxPayne2.XboxRainDroplets.cpp

The upstream mod identifies existing rain systems by name, follows native particle dumps, queries camera position, casts a line upward and uses the collided surface's skybox flag to distinguish outdoors from shelter. It uses the native relative time for bullet-time consistency. This is useful for future world-space rain, wet materials and outdoor lighting, without introducing screen-space rain as a dependency.

The 26 export names/RVAs/prefixes in weather.hpp were independently read from the supplied original Steam DLLs. Three lifecycle pattern locations uniquely matched the driver:
- device: 8B 86 ? ? ? ? 85 C0 74 0F 8B 50 50, hook +6 => 0x1ed72
- reset: 8B 86 ? ? ? ? 8B 10 8D 8E ? ? ? ? 51 50 FF 52 38, hook +6 => 0x200a4
- free mode: 8B 86 ? ? ? ? 85 C0 74 2A 8B 08 50 FF 51 08, hook +0 => 0x1eeb8

Upstream-only: particle position at start of ParticleData, camera/game-mode fields, line-segment object sizes, material-array offset and collision mask. These are leads, not independently proven layouts. The upstream MP_GameMode::renderMode pattern does NOT match the supplied on-disk Steam EXE; resolve only with a verified live pattern. Do not convert the source's commented VA into a Steam RVA. No upstream implementation copied. No original binaries/assets distributed.

## Verification
Original module timestamps: e2mfc 0x3f8fdcd0; e2_d3d8_driver_mfc 0x3f8fde13; X_GameObjectsMFC 0x3f8fddf0; X_PhysicalSimulationMFC 0x3f8fdd17; X_SharedDBMFC 0x3f8fdcfa; X_ModesMFC 0x3f8fdd5f; X_HelpersMFC 0x3f8fdce0. Recheck with tools/verify_scene_weather.py against your own original binaries. Module identity, exports and prefixes alone do not prove calling convention, ownership or runtime safety.

## Verified hierarchy and native bound retrieval
The v0.15 game log recorded 572587 replacement draws, 635566 registered dynamic display-object returns, 479854 caster rejects, and zero depth casts or completed maps. F9 in-game screenshot demonstrates world-space normal shader output; Max and vehicles were not covered by that view. These facts do not prove a working shadow pipeline.

Original e2mfc.dll disassembly: P_BaseObject::calculateObjectToWorldMatrix at RVA 0x3a40 recursively obtains the parent from +0x100 at 0x3a54 and composes the transform using parent and local world matrix +0x68 at 0x3a73..0x3a99. P_BaseObject::addTo at 0x2dc0 reads +0x100 at 0x2dc3 and writes it at 0x2e1a. P_BaseObject::getBoundingRadius at 0x2c00 invokes the virtual bounds recalculation slot +0x38 when dirty, then reads +0xcc. X_LevelRuntimeDynamicObject::getBoundRadius at 0xc5e00 reads its live display object +0x2c0 and dispatches the object's radius getter via vtable byte offset +0x28; x87 float return. Parent links are borrowed, can be null, and must only be followed from a live render object on the render thread. Bounded traversal and cycle detection are required. Do not blindly call an arbitrary vtable or assume all virtual classes share this layout. Verified against the original Steam DLLs; in-game v0.16 association success remains unverified.


## Native physical light layouts (v0.17 research)
Exact primary vtables, local/world transform distinction, RGB scaling, range, cone and attenuation fields recovered from original Steam engine/driver. See [native light records](NATIVE_LIGHT_RECORDS.md). Source-only native_light_layout.hpp and tools/check_native_lights.py; no runtime SDK ASI. Offline byte/slot checks pass. NoirFX v0.16 user confirms improved but faint/camera-linked shadows; v0.17 world-anchored projection and native record snapshot remain untested in-game.
