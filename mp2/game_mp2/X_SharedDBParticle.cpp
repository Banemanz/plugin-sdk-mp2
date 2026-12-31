#include "X_SharedDBParticle.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAvailableInDetailLevels@X_SharedDBParticle@@QBEHXZ",0x16110,0xc344418b,0xffffffff},
    {"?getForceUpdateTime@X_SharedDBParticle@@QBEMXZ",0x18900,0xc33c41d9,0xffffffff},
    {"?getInvisibleTimeout@X_SharedDBParticle@@QBEMXZ",0x18910,0xc34041d9,0xffffffff},
    {"?getParticleMaterial@X_SharedDBParticle@@QBEPBVX_SharedDBParticleMaterial@@H@Z",0x16630,0x245c8b53,0xffffffff},
    {"?getParticleMaterialCount@X_SharedDBParticle@@QBEHXZ",0x16170,0xc324418b,0xffffffff},
    {"?getStartingUpdateLength@X_SharedDBParticle@@QBEMXZ",0x160d0,0xc33841d9,0xffffffff},
    {"?isAvailableInCurrentDetailLevel@X_SharedDBParticle@@QBE_NXZ",0x160f0,0xd878158b,0x0000ffff},
    {"?isConstructed@X_SharedDBParticle@@QBE_NXZ",0x16090,0xc334418a,0xffffffff},
    {"?isInterpolationEnabled@X_SharedDBParticle@@QBE_NXZ",0x160c0,0xc337418a,0xffffffff},
    {"?isLoopingEnabled@X_SharedDBParticle@@QBE_NXZ",0x160b0,0xc336418a,0xffffffff},
    {"?isSortingEnabled@X_SharedDBParticle@@QBE_NXZ",0x26e80,0xc335418a,0xffffffff},
    {"?setParticleDetail@X_SharedDBParticle@@SIXH@Z",0x16120,0xd8780d89,0x0000ffff},
    {"?usesSecondaryRoomUpdate@X_SharedDBParticle@@QBE_NXZ",0x160e0,0xc348418a,0xffffffff},
};
}
bool X_SharedDBParticle::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBParticle::getAvailableInDetailLevels() const {
    using Fn=int (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBParticle::getForceUpdateTime() const {
    using Fn=float (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBParticle::getInvisibleTimeout() const {
    using Fn=float (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_SharedDBParticleMaterial const * X_SharedDBParticle::getParticleMaterial(int a0) const {
    using Fn=X_SharedDBParticleMaterial const * (__thiscall*)(X_SharedDBParticle const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
int X_SharedDBParticle::getParticleMaterialCount() const {
    using Fn=int (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_SharedDBParticle::getStartingUpdateLength() const {
    using Fn=float (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_SharedDBParticle::isAvailableInCurrentDetailLevel() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SharedDBParticle::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SharedDBParticle::isInterpolationEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_SharedDBParticle::isLoopingEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_SharedDBParticle::isSortingEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
void X_SharedDBParticle::setParticleDetail(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(a0);
}
bool X_SharedDBParticle::usesSecondaryRoomUpdate() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticle const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
}
