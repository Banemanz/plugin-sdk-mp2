#include "X_GlobalParticleSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getScaleDownFactor@X_GlobalParticleSettings@@QAEMXZ",0xfa70,0xc32041d9,0xffffffff},
    {"?isConstructed@X_GlobalParticleSettings@@QBE_NXZ",0x15410,0xccc3018a,0xffffffff},
};
}
bool X_GlobalParticleSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalParticleSettings::getScaleDownFactor() {
    using Fn=float (__thiscall*)(X_GlobalParticleSettings*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_GlobalParticleSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalParticleSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
