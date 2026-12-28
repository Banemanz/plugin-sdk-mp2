# Max Payne 2 PluginSDK
Source-only SDK for mod authors, inspired by GTA PluginSDK. Nothing here needs to be installed by players. All game-specific code is under mp2/ to permit a separate mp1/ later.

Target: original Steam PC x86 module revisions. Headers provide module-relative RVAs, guarded typed calls and opaque object views, not complete C++ class layouts. Do not allocate or derive from opaque engine types. No automatic hooks or runtime SDK ASI.

- include/mp2sdk/addresses.hpp: module revisions, exports and native layouts.
- include/mp2sdk/engine.hpp: Windows x86 guarded native calls (C++17; Windows SDK).
- include/mp2sdk/renderer.hpp: native scene, materials, shadows and driver research.
- include/mp2sdk/image.hpp: verified image loading and bullet-trail asset.
- include/mp2sdk/fusionfix.hpp: independently matched FusionFix hook sites and pattern metadata.
- tools/scan.py: generate searchable export/import inventories and SHA-256 fingerprints from your own game binaries.
- research/REFERENCES.md: evidence, upstream references and limitations.

Use the game-specific include directory. Build plugins independently with a Win32 target. Module timestamp and image size checks are revision guards, not cryptographic validation. Always verify original bytes, ownership, calling convention and hook conflicts before writing process memory. Runtime signatures can differ from on-disk Steam EXE due to executable unpacking/patching; never assume retail VA equals Steam RVA.

The working NoirFX tracer feature is evidence for the image-loader interface. It does not establish working dynamic shadows or complete engine coverage. No original game binaries, game assets or shader source are distributed. No license has been selected on behalf of the owner.


## Native scene, prop and weather continuation
See [scene/light and weather research](research/SCENE_LIGHTS_AND_PROPS.md). New source-only headers: scene_lights.hpp, dynamic_objects.hpp and weather.hpp. Scene slots begin at 2; volume slots are not physical emitters. Dynamic display-object identity is transient and may differ from child meshes. FusionRainDroplets supplies useful weather/collision leads; 26 export names/RVAs/prefixes and three driver lifecycle sites independently checked, upstream-only structure offsets kept separate. No runtime ASI or original assets. NoirFX v0.15 prop shadow changes require visual testing. Recheck with tools/verify_scene_weather.py.


## Native physical light layouts (v0.17 research)
Exact primary vtables, local/world transform distinction, RGB scaling, range, cone and attenuation fields recovered from original Steam engine/driver. See [native light records](research/NATIVE_LIGHT_RECORDS.md). Source-only native_light_layout.hpp and tools/check_native_lights.py; no runtime SDK ASI. Offline byte/slot checks pass. NoirFX v0.16 user confirms improved but faint/camera-linked shadows; v0.17 world-anchored projection and native record snapshot remain untested in-game.
