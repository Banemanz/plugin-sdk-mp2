#include "P_ParticleSystemBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?beginParticleDump@P_ParticleSystemBase@@QAEXXZ",0x106d0,0x8b575655,0xffffffff},
    {"?endParticleDump@P_ParticleSystemBase@@QAEXXZ",0x107d0,0xf18b5756,0xffffffff},
};
}
bool P_ParticleSystemBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_ParticleSystemBase::beginParticleDump() {
    using Fn=void (__thiscall*)(P_ParticleSystemBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_ParticleSystemBase::endParticleDump() {
    using Fn=void (__thiscall*)(P_ParticleSystemBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
