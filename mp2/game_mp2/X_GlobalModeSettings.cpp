#include "X_GlobalModeSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getAttractVideoInputIdleTime@X_GlobalModeSettings@@QBEMXZ",0x146e0,0xc37c41d9,0xffffffff},
    {"?isConstructed@X_GlobalModeSettings@@QBE_NXZ",0x13ed0,0x0080818a,0xffffffff},
};
}
bool X_GlobalModeSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalModeSettings::getAttractVideoInputIdleTime() const {
    using Fn=float (__thiscall*)(X_GlobalModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_GlobalModeSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
