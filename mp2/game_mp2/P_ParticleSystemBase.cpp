#include "P_ParticleSystemBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?beginParticleDump@P_ParticleSystemBase@@QAEXXZ",0x106d0,0x8b575655,0xffffffff},
    {"?endParticleDump@P_ParticleSystemBase@@QAEXXZ",0x107d0,0xf18b5756,0xffffffff},
    {"?getFirstAliveParticle@P_ParticleSystemBase@@QAEHXZ",0x9d30,0x018c818b,0xffffffff},
    {"?getNextAliveParticle@P_ParticleSystemBase@@QAEHH@Z",0x105b0,0x01b4818b,0xffffffff},
    {"?getReferenceMatrix@P_ParticleSystemBase@@QBEABV?$M_Matrix4x3Template@M@@XZ",0xfab0,0x015c818d,0xffffffff},
    {"?setReferenceMatrix@P_ParticleSystemBase@@QAEXABV?$M_Matrix4x3Template@M@@@Z",0xfd20,0x0424448b,0xffffffff},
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
int P_ParticleSystemBase::getFirstAliveParticle() {
    using Fn=int (__thiscall*)(P_ParticleSystemBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int P_ParticleSystemBase::getNextAliveParticle(int a0) {
    using Fn=int (__thiscall*)(P_ParticleSystemBase*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
M_Matrix4x3Template<float> const & P_ParticleSystemBase::getReferenceMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(P_ParticleSystemBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void P_ParticleSystemBase::setReferenceMatrix(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_ParticleSystemBase*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
