#include "X_GlobalSaveGameSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getScreenShotHeight@X_GlobalSaveGameSettings@@QBEIXZ",0x15ff0,0x00e4818b,0xffffffff},
    {"?getScreenShotWidth@X_GlobalSaveGameSettings@@QBEIXZ",0x15fe0,0x00e0818b,0xffffffff},
    {"?isConstructed@X_GlobalSaveGameSettings@@QBE_NXZ",0x15f60,0x00e8818a,0xffffffff},
};
}
bool X_GlobalSaveGameSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned int X_GlobalSaveGameSettings::getScreenShotHeight() const {
    using Fn=unsigned int (__thiscall*)(X_GlobalSaveGameSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int X_GlobalSaveGameSettings::getScreenShotWidth() const {
    using Fn=unsigned int (__thiscall*)(X_GlobalSaveGameSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_GlobalSaveGameSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalSaveGameSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
