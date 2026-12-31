#include "X_GlobalActivationSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getCharacterTimeout@X_GlobalActivationSettings@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?getDynamicObjectTimeout@X_GlobalActivationSettings@@QBEMXZ",0x106d0,0xc30441d9,0xffffffff},
    {"?isConstructed@X_GlobalActivationSettings@@QBE_NXZ",0xef00,0xc308418a,0xffffffff},
};
}
bool X_GlobalActivationSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalActivationSettings::getCharacterTimeout() const {
    using Fn=float (__thiscall*)(X_GlobalActivationSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalActivationSettings::getDynamicObjectTimeout() const {
    using Fn=float (__thiscall*)(X_GlobalActivationSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_GlobalActivationSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalActivationSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
