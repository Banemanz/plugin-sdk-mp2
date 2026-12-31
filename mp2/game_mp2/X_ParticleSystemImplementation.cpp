#include "X_ParticleSystemImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_ParticleSystemImplementation@@QBE_NXZ",0x9e9d0,0xc308418a,0xffffffff},
    {"?getParticleSystem@X_ParticleSystemImplementation@@UAEPAVX_ParticleSystem@@PBD0@Z",0x9f6e0,0x8768ff6a,0x00ffffff},
    {"?getParticleSystem@X_ParticleSystemImplementation@@UAEPAVX_ParticleSystem@@PBVX_ParticleSystemMessage_PlayAnimation@@@Z",0x9e970,0x8b575653,0xffffffff},
    {"?getParticleSystemRpsFileName@X_ParticleSystemImplementation@@UAEPBDPBD0@Z",0x9f8d0,0x0000a164,0xffffffff},
    {"?isAvailableInCurrentDetailLevel@X_ParticleSystemImplementation@@UAE_NPBD@Z",0x9fa80,0x0000a164,0xffffffff},
};
}
bool X_ParticleSystemImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_ParticleSystemImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ParticleSystemImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_ParticleSystem * X_ParticleSystemImplementation::getParticleSystemDirect(char const * a0, char const * a1) {
    using Fn=X_ParticleSystem * (__thiscall*)(X_ParticleSystemImplementation*, char const *, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1);
}
X_ParticleSystem * X_ParticleSystemImplementation::getParticleSystemDirect(X_ParticleSystemMessage_PlayAnimation const * a0) {
    using Fn=X_ParticleSystem * (__thiscall*)(X_ParticleSystemImplementation*, X_ParticleSystemMessage_PlayAnimation const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
char const * X_ParticleSystemImplementation::getParticleSystemRpsFileNameDirect(char const * a0, char const * a1) {
    using Fn=char const * (__thiscall*)(X_ParticleSystemImplementation*, char const *, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
bool X_ParticleSystemImplementation::isAvailableInCurrentDetailLevelDirect(char const * a0) {
    using Fn=bool (__thiscall*)(X_ParticleSystemImplementation*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
