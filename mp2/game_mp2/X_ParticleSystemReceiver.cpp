#include "X_ParticleSystemReceiver.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?areAllParticleSystemsInactive@X_ParticleSystemReceiver@@QAE_NXZ",0xa0f50,0x718b5653,0xffffffff},
    {"?areAllParticleSystemsInvisible@X_ParticleSystemReceiver@@QBE_NXZ",0xa0fa0,0x718b5653,0xffffffff},
    {"?getParticleSystemBoneOffset@X_ParticleSystemReceiver@@UAEXPBDAAV?$M_Matrix4x3Template@M@@@Z",0xaad80,0xa5bae856,0xffffffff},
    {"?getParticleSystemInterface@X_ParticleSystemReceiver@@QBEPAVX_ParticleSystemInterface@@XZ",0xa0b80,0xc31c418b,0xffffffff},
    {"?getVisualization@X_ParticleSystemReceiver@@SI_NXZ",0xa0bb0,0x1a8498a0,0x000000ff},
    {"?isConstructed@X_ParticleSystemReceiver@@QBE_NXZ",0xa0b90,0xc320418a,0xffffffff},
    {"?setVisualization@X_ParticleSystemReceiver@@SIX_N@Z",0xa0ba0,0x84980d88,0x0000ffff},
};
}
bool X_ParticleSystemReceiver::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_ParticleSystemReceiver::areAllParticleSystemsInactive() {
    using Fn=bool (__thiscall*)(X_ParticleSystemReceiver*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_ParticleSystemReceiver::areAllParticleSystemsInvisible() const {
    using Fn=bool (__thiscall*)(X_ParticleSystemReceiver const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_ParticleSystemReceiver::getParticleSystemBoneOffsetDirect(char const * a0, M_Matrix4x3Template<float> & a1) {
    using Fn=void (__thiscall*)(X_ParticleSystemReceiver*, char const *, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
X_ParticleSystemInterface * X_ParticleSystemReceiver::getParticleSystemInterface() const {
    using Fn=X_ParticleSystemInterface * (__thiscall*)(X_ParticleSystemReceiver const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_ParticleSystemReceiver::getVisualization() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))();
}
bool X_ParticleSystemReceiver::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ParticleSystemReceiver const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_ParticleSystemReceiver::setVisualization(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0);
}
}
