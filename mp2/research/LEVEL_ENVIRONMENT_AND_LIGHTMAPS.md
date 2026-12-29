# Level environment, room inventory and lightmap research

Original Steam archives: MP2_Data.ras contains data/database/levels/levels.txt, 29 [Properties] sections. All 29 set AmbientColor=(128,128,128); fog starts/ends/colors and skybox WorldSphere vary. No continuous time-of-day table identified in the two supplied archives. X_SharedDBLevel getters verified: ambient +0x88, world-sphere string +0x94 (string ABI not wrapped), fog enabled +0x10c, fog RGB +0x10d, start +0x119, end +0x11d. Unaligned native data, no class-size claim.

## Independent of camera visibility
X_LevelRuntimeRoomContainer::getRooms (0x8600) subtracts pointer-array end +8 from begin +4 and divides by four (null begin -> zero). getRoom (0x8780) reads unchecked indexed pointer. Runtime room +0x18 references container, +0x14 references original room. Room bounds at +0x38/+0x44; room head +0x1c via getFirstContainedObject (0x4ce0). X_ObjectInRoom::getNextObjectInRoom (0xb1e0) reads +0, getParentObject (0x9910) +8, getParentRoom (0x9950) +0xc. Walk live list on native game/render thread, bound traversal, deduplicate objects that occupy multiple rooms, never retain pointers through unload. Native getNextContainedObject (0x4cf0) mutates an internal cursor at +0x24; prefer the explicit node path (do not disturb original iteration). Portal destination and bounds getters now exposed. Room getStaticMeshCount (0x4cc0) returns 1, getStaticMesh (0x4cd0) delegates to level room getMesh. X_LevelPointLight getLight +4 and room index +8; X_LevelDynamicMesh dynamicLightmapped reads +0xc. These are class-specific alias-safe bindings. Counts/indexes must be validated by caller; offscreen pose availability and lifecycle still need verification.

## Graphics direction
v0.18 shadow tiles are reset per presentation and repopulated only by camera-visible draws; four-tile camera-distance eviction therefore causes offscreen disappearance. Shader ShadowMask c58 is unpopulated, and receiveDepth sets ShadowDebug.y=1 so final RGB (including baked indirect, textures and specular) is multiplied by aggregate strongest occlusion. Replace that architecture with a light-owned room caster inventory and light-specific visibility. Baked lightmaps contain combined direct/indirect; exact per-light decomposition is not recoverable from aggregate color alone. Use original source levels or supplemental authored lights for calibrated direct contribution. UV1 lightmap overlay is a possible receiver cache, not a replacement for actual light-space depth comparison. Preserve native GI and character path.

References:
- https://www.beyond3d.com/content/interviews/20/2
- https://www.joewintergreen.com/dev-scoops-max-payne-2s-character-shadows/
- https://www.moddb.com/tutorials/official-basic-lighting-tutorial
- https://dade.readthedocs.io/en/latest/api/maxpayne.html
- https://www.moddb.com/games/max-payne-2/downloads/level-source-files
- https://github.com/ThirteenAG/MaxPayne3.FusionShaders/tree/main/win32_30 — inspected actual SM3 deferred local shadows, directional cascade/ambient, skin shadow caster, normal/specular and ground-rain material shader interfaces. References only; no original shader source copied.

All new 43 exported bindings and all existing 244 pass original Steam binary/relocation checks; changed class translation units and umbrella header cross-compiled. No game runtime test, no new ASI.
