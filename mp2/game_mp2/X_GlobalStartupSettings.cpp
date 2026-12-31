#include "X_GlobalStartupSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getNonDialogueSoundVolume@X_GlobalStartupSettings@@QBEMXZ",0xfa60,0xc31c41d9,0xffffffff},
    {"?isConstructed@X_GlobalStartupSettings@@QBE_NXZ",0x17a90,0xc320418a,0xffffffff},
};
}
bool X_GlobalStartupSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalStartupSettings::getNonDialogueSoundVolume() const {
    using Fn=float (__thiscall*)(X_GlobalStartupSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_GlobalStartupSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalStartupSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
