# Named-method continuation: existing engine classes

Pinned baseline: `e6237da31e9d3083de095436f55c3419ce20b771`, 302 native class pairs and 1,928 typed methods. The previous complete index covers 7,814 named exports (7,400 executable entries) in the 20 supplied original Steam engine DLLs. This pass targets the previously deferred straightforward public methods in the existing class pairs using exact decorated-name identity, rather than adding duplicate class namespaces or guessing unlabelled addresses.

The conservative generator's method-name and type whitelist, exact Microsoft demangling, native calling convention, executable-section membership, module SHA-256 and relocation-masked prefix are retained. Existing methods are identified by `(module, decorated name)`; existing C++ overload signatures are compared separately. Virtual implementations retain the `Direct` suffix and require their precise native subobject pointer. Existing class size/ownership is not inferred. Native methods are ABI-level wrappers, not safe high-level state-transition APIs.

## Useful for NoirFX, without a graphics dependency

- `P_Material`: ambient/diffuse/emissive/specular/fog color, specular exponent, alpha reference, pass/layer/mapping counts, native pipeline vertex format, lighting/specular flags, material switch objects, sort priority, texture projection/transform flags, runtime fog/culling controls, `setTexture`, native shader file setters. Color references remain opaque; float-triplet setters are native RGB parameters, not proof of linear/gamma color semantics. Do not write shared material state globally without ownership and restore policy. File shader setters are not a D3D9 replacement or proof of SM2/3 support. Stateful `getFirstMaterial`/`getNextMaterial` require the engine's iterator context. `getDeviceMaterial` is a borrowed native device-material record, not a D3D interface.
- `P_PrimitiveInstance`, `P_VertexFormat`, `P_Buffer`, `P_VirtualObject`, `P_OutputPrimitive`: primitive/material assignment, shader constant counts, texture matrix, vertex format flags, buffers and volume-light state. Changing a format, count or primitive can invalidate native allocation/driver state; use after studying native callers. Never modify a buffer count merely to gain access to more memory.
- `X_LevelRuntimeCamera`, `P_Camera`, `X_LevelRuntimeRoom`, `X_LevelRoom`, `X_DetailLevel`: camera projection/fog controls, scene membership/bounds, detail flags including mirrors, flares, shadows and postprocessing. Detail flags are global engine settings, not proof of feature implementation. Do not toggle them each draw. Original static baked lighting still needs separate light-source reconstruction.
- `P_D3D`, `P_Driver`, `P_Scene`, `P_Map`, lights: native driver and render-state interfaces, texture capability flags, camera viewport, ambient/line colors, light direction/attenuation. `Direct` calls are not virtual dispatch; exact native ABI and thread/device lifetime are required. D3D8-native state is not interchangeable with D3D9 wrapper state.

## Broad gameplay and engine access

Character state and animation flags, physics velocity/transformation and collision interfaces, native room/exit state, input focus and device settings, sound and listener controls, scripted assignment/block queries, level metadata and weapon/AI properties are included. A scalar character flag setter is not a complete animation, damage, weapon grant, AI, or death transition. Never use `setCharacterDead`, `setDying`, `setRagdollActive`, input/factory setters or callback-taking pointers as convenience commands without validating native state transitions and ownership. Raw native string/file access requires exact capacity and valid native context. No new player global, object creation API, engine patch or ASI runtime dependency.

## Reproduction

On the pinned baseline checkout, run:

```
python mp2/tools/extend_named_classes.py /path/to/owned/game mp2 /tmp/mp2-method-plan
```

The generator produces a separate `ExistingClassBindings.txt` and `ExistingClassPlan.json`; it does not modify the checkout or game. `ExistingClassBindings.txt` preserves this revision's added catalog rows. `tools/symbol_coverage.py --json` reports coverage against the canonical merged binding table. Use `tools/check_x86_compile.py` for a full actual checkout cross-compilation, followed by Win32 CMake and runtime testing. Native calling contracts and behavior remain the responsibility of the mod author. The original game DLLs and assets are not distributed.
