#include "X_ParticleSystemImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_ParticleSystemImplementation@@QBE_NXZ",0x9e9d0,0xc308418a,0xffffffff},
};
}
bool X_ParticleSystemImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_ParticleSystemImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ParticleSystemImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
