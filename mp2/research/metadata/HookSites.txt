#pragma once
#include "addresses.hpp"
namespace mp2sdk::fusionfix {
struct Site{const char* name;const ModuleSpec* module;unsigned rva;const char* pattern;unsigned offset;};
// Independent unique matches against executable sections of supplied Steam DLLs.
// Patterns derived from ThirteenAG/WidescreenFixesPack, MaxPayne2.FusionFix.
// These are hook sites, not necessarily function entries or safe detour lengths.
inline constexpr Site sites[]={
 {"CameraFOV",&modules::gameObjects,0x4292,"8B 97 38 05 00 00 52 8B CE FF 15",9},
 {"CameraVisibility",&modules::gameObjects,0xad4f,"8B 8D 28 05 00 00 D9 05 ? ? ? ? 89 4C 24 18",0},
 {"PortalViewport",&modules::gameObjects,0x5fe0,"8B 87 9C 05 00 00 8B 4C 24 14 8B 49 5C",0},
 {"MirrorScreenArea",&modules::gameObjects,0x1020be,"68 00 00 40 3F 56 8D 44 24 ? 50 8B CF E8",6},
 {"MirrorTextureMatrix",&modules::gameObjects,0x104dbb,"68 00 00 40 3F 50 8D 4C 24 ? 51 8B CB E8",6},
 {"CharacterShadowRender",&modules::gameObjects,0x73d30,"8B 15 ? ? ? ? 8B 0D ? ? ? ? 52 FF 15 ? ? ? ? 32 C9 FF D7 8B 0D ? ? ? ? E8",12},
 {"Movement",&modules::physics,0x19690,"55 8B EC 83 E4 F0 81 EC E4 00 00 00 53 56 57 8B F9 8B 8F A0 00 00 00 8B 01 8D 94 24 B0 00 00 00",0},
 {"JumpTakeoff",&modules::physics,0x19769,"8B 8F A4 00 00 00 D9 5C 24 0C 8B 54 24 0C 52 E8 ? ? ? ? D9 44 24 20",15},
 {"AirborneGravity",&modules::physics,0x19d34,"8B 8F A4 00 00 00 E8 ? ? ? ? D8 4D 14 C6 47 58 00",6},
 {"SpriteExecuteAlways",&modules::engine,0xf2fc,"D8 25 ? ? ? ? D9 5C 24 20 D9 44 24 4C D9 E0 DD 1C 24 E8",10},
 {"MouseSmoothing",&modules::input,0x6dca,"8D 74 24 ? E8 ? ? ? ? D9 44 24 ? D8 47 5B",4}
};
// Runtime-only reference. No matching signature in supplied on-disk Steam executable.
// FusionFix calls original end-postprocessing first, then draws on current target before HUD.
// Source comment VA 0x451EB6 is NOT a verified Steam RVA.
inline constexpr Site preHud{"EndPostProcessing",&modules::exe,0,"8B C8 FF 52 10 8B 8E ? ? ? ? E8 ? ? ? ? 5D",11};
}
