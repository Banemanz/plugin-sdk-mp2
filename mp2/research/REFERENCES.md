# Native SDK evidence and source references

The active SDK is organized by engine class in game_mp2/. Earlier research-only topic headers were moved to research/metadata as text so they remain searchable without forming a public API. Their historical names in older research documents refer to this archived evidence. Existing native light, scene hierarchy and room shadow documents remain applicable as version-specific research. See GRAPHICS_PRIMITIVES.md for the latest original binary findings. The original source-only prototypes remain under research/prototypes/; these are not live renderer hooks.

## Upstream references

- GTA PluginSDK: https://github.com/DK22Pac/plugin-sdk/tree/master/plugin_sa — inspected plugin_sa.h and game_sa class file arrangement.
- FusionFix: https://github.com/ThirteenAG/WidescreenFixesPack/tree/master/source/MaxPayne2.FusionFix — camera, driver, postprocess, physics, input, portals and mirror research. Original DLL hook signatures were previously independently verified. HookSiteCatalog is archived as metadata/HookSites.txt, not a public mod-named header. The source's commented executable VAs must not be assumed to match the supplied Steam executable.
- FusionRainDroplets: https://github.com/ThirteenAG/FusionRainDroplets/blob/master/source/MaxPayne2.XboxRainDroplets.cpp — particle lifecycle, weather, sky-material collision and timing.
- Max Payne 2 Recomp: https://github.com/rv4102/max-payne-2-recomp — module map and recovery reference; exact original Steam binary revision still required.
- https://github.com/crosire/d3d8to9 — D3D8 wrapper behavior; the supplied wrapper can discard actual DX9 draw results.
- https://github.com/NVIDIAGameWorks/dxvk-remix — scene reconstruction, not a required runtime.
- https://github.com/Tatsh/dade — original archive/level formats.
- https://www.moddb.com/games/max-payne-2/tutorials/official-basic-lighting-tutorial
- https://www.moddb.com/games/max-payne-2/tutorials/official-dynamic-objects-and-object-animations-tutorial

No third-party implementation or original game assets copied into public SDK. Provenance does not imply that all upstream signatures match Steam; use original binary checks.

## Original game research

Native object, camera, scene, light, mesh, character, shader, script, input and physics methods recovered from original Steam DLL exports. Source bindings verify module stamp/image size, exact export address, executable ownership and relocation-masked entry bytes. Offline check all 148 against owned DLLs. Historical metadata and verification scripts preserve earlier binary findings. Full export/import inventories can be regenerated using tools/scan.py. Ghidra script imports labels from matching SHA-256 originals. No Ghidra execution in this environment.

Orange tracer confirmed by user, F9 visible world normals confirmed; actual prop shadow correctness remains unresolved. Native materials, volume light, real emitters and per-primitive triangle membership must remain separate. Prior shader replacement and cast counts are not pixel-level evidence.
