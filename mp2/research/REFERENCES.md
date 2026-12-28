# Evidence and upstream research

## Independently examined original PC modules
Steam x86. Module bases are relocated at runtime. RVA = preferred virtual address minus PE image base. Original renderer module supplied separately. The existing local full inventory contains 14,432 named exports and 10,334 imports; regenerate from owned game files with tools/scan.py. A named export is not proof of object layout or ownership.

SHA-256:
- e2mfc.dll: 9107267fd91d101782f00689431d2faaf7ec8e1984b1a37a189f9c26c09d4d72
- e2_d3d8_driver_mfc.dll: 9d72637c51f7a17dd9d95b079e5508ecbe8f1799c34395e0876945d741ff11ae
- KF2MFC.dll: ae16ab1360d20c1478334e9d55b989b782baf6db8a3f5a67d95537f882b469ee
- X_GameObjectsMFC.dll: 98823044e9ba0e9dfd61c0008c1831a2372cfccd7a287314cc93e50b30ae2628
- d3d8.dll (supplied FusionFix wrapper): 7212baab459e5bd9b648f03afa11d29869a71d8a1578e679f7479ca0bcbd83fa

## FusionFix
https://github.com/ThirteenAG/WidescreenFixesPack/tree/master/source/MaxPayne2.FusionFix

PostFX.ixx: P_D3D device field +0x100 (IDirect3DDevice8 pointer); wrapper QueryInterface can return IDirect3DDevice9. QI owns a reference, release when done. Device changes on video-mode transitions; reacquire at beginScene and release default-pool resources before reset/freeMode. EndPostProcessing is a useful world-before-HUD boundary. Native pain/bullet-time postprocessing composites the world to the screen here. The supplied Steam EXE does not match the source pattern on disk.

e2mfc.ixx: P_Camera::validate/prepare/setFOV, P_BaseObject::invalidateMatrices/calculateObjectToWorldMatrix, sprites and text, R_Script lifecycle. x_gameobjectsmfc.ixx: room portals, mirror matrices, character shadow rendering. Physics.ixx: movement, jump takeoff and gravity. x_inputmfc.ixx: mouse smoothing, input button predicates. See fusionfix.hpp for the 11 unique DLL pattern matches. Upstream code belongs to its authors; do not copy code without checking applicable license.

## Other useful references
- https://github.com/rv4102/max-payne-2-recomp — static x86 recompilation, module census, loader, native host interfaces. Addresses need independent binary/version checks; useful for discovery, not a drop-in PC SDK.
- https://github.com/crosire/d3d8to9 — DX8/DX9 state mapping. Supplied wrapper draw functions discard DX9 HRESULT, so draw counters are not visual proof.
- https://github.com/NVIDIAGameWorks/dxvk-remix — scene capture, geometry classification, materials and device lifecycle. No RTX runtime dependency intended.
- https://github.com/Tatsh/dade — RAS/level format tools.
- https://www.moddb.com/games/max-payne-2/tutorials/official-basic-lighting-tutorial — original lightmap/radiosity workflow.
- https://www.moddb.com/games/max-payne-2/tutorials/official-dynamic-objects-and-object-animations-tutorial — movable object lighting and authored materials.

## Native material and shadow contracts
Both MP2_Init.ras and MP2_Data.ras contain identical original skin, eye, shadow receiver, blur and contrast remap shaders; only Init contains shaders.txt. Native character materials have diffuse, _Spec.dds (diffuse fallback) and generated 256x8 specular lookup. KF2 parser reads R_Script descriptor array (16-byte records on x86). The renderer negates the second stored radiosity lobe; signed values are valid. Slots 0/1 may be per-object radiosity proxies rather than physical light sources. Native character shadows are projected silhouettes blending sharp and blurred textures, not scene-wide depth maps. Receiver eligibility does not enable prop casting.

## Runtime evidence
NoirFX image-loader hook changed BulletTrail_Red.dds (60 compressed blocks) and did not alter Grey. User confirmed orange trails. Dynamic shadow changes now visible according to user report but malformed; no precise visual classification yet. Do not mark shadows as working. No automatic graphics hooks in SDK.


## Native scene, prop and weather continuation
See [scene/light and weather research](SCENE_LIGHTS_AND_PROPS.md). New source-only headers: scene_lights.hpp, dynamic_objects.hpp and weather.hpp. Scene slots begin at 2; volume slots are not physical emitters. Dynamic display-object identity is transient and may differ from child meshes. FusionRainDroplets supplies useful weather/collision leads; 26 export names/RVAs/prefixes and three driver lifecycle sites independently checked, upstream-only structure offsets kept separate. No runtime ASI or original assets. NoirFX v0.15 prop shadow changes require visual testing. Recheck with tools/verify_scene_weather.py.
