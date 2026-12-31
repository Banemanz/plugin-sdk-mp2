#include "PS_ParticleSystem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"PSysLibMFC.dll",0x3f8fdd55,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?accessRTSystem@PS_ParticleSystem@@QAEPAVPS_RTSystem@@XZ",0xa130,0x01e4818b,0xffffffff},
    {"?areEmissionsStopped@PS_ParticleSystem@@QBE_NXZ",0xa2d0,0x01e4818b,0xffffffff},
    {"?getGravity@PS_ParticleSystem@@QBEMXZ",0xa2b0,0x01e881d9,0xffffffff},
    {"?getKillBoxVectors@PS_ParticleSystem@@QAEXAAV?$M_Vector3Template@M@@0@Z",0xa3c0,0x01e0818b,0xffffffff},
    {"?getKillRadius@PS_ParticleSystem@@QAEXAAM@Z",0xa400,0x01e0818b,0xffffffff},
    {"?getLastUpdateEmissionLength@PS_ParticleSystem@@QBEMXZ",0xa2e0,0x01f081d9,0xffffffff},
    {"?getMinimumTotalEmissionLength@PS_ParticleSystem@@QBEMXZ",0xb760,0x01e4898b,0xffffffff},
    {"?getParentVelocityVector@PS_ParticleSystem@@QAEXAAV?$M_Vector3Template@M@@@Z",0xa360,0x0424448b,0xffffffff},
    {"?getPositionDifferenceVector@PS_ParticleSystem@@QAEXAAV?$M_Vector3Template@M@@@Z",0xb230,0x0225918b,0xffffffff},
    {"?getReferenceSpace@PS_ParticleSystem@@QBEABV?$M_Matrix4x3Template@M@@XZ",0xa330,0x01f5818d,0xffffffff},
    {"?getScaleDownFactor@PS_ParticleSystem@@SIMXZ",0xa430,0x740805d9,0x0000ffff},
    {"?hasActiveLights@PS_ParticleSystem@@QBE_NXZ",0xa300,0x01ef818a,0xffffffff},
    {"?isActive@PS_ParticleSystem@@QBE_NXZ",0xa290,0x01ed818a,0xffffffff},
    {"?isEmitting@PS_ParticleSystem@@QBE_NXZ",0xa2f0,0x01ee818a,0xffffffff},
    {"?isPaused@PS_ParticleSystem@@QBE_NXZ",0xa280,0x01ec818a,0xffffffff},
    {"?setGravity@PS_ParticleSystem@@QAEXM@Z",0xa2c0,0x0424448b,0xffffffff},
    {"?setLightsAttenuation@PS_ParticleSystem@@QAEXABV?$M_Vector3Template@M@@@Z",0xb780,0x01e4898b,0xffffffff},
    {"?setLightsCollisionGroup@PS_ParticleSystem@@QAEXH@Z",0xb770,0x01e4898b,0xffffffff},
    {"?setManualUpdate@PS_ParticleSystem@@QAEX_N@Z",0xa310,0x0424448a,0xffffffff},
    {"?setParentVelocityVector@PS_ParticleSystem@@QAEXAAV?$M_Vector3Template@M@@@Z",0xa380,0x0424448b,0xffffffff},
    {"?setPause@PS_ParticleSystem@@QAEX_N@Z",0xa270,0x0424448a,0xffffffff},
    {"?setReferenceSpace@PS_ParticleSystem@@QAEXABV?$M_Matrix4x3Template@M@@@Z",0xdb90,0x0424448b,0xffffffff},
    {"?setScaleDownFactor@PS_ParticleSystem@@SIXM@Z",0xa420,0x0424448b,0xffffffff},
};
}
bool PS_ParticleSystem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
PS_RTSystem * PS_ParticleSystem::accessRTSystem() {
    using Fn=PS_RTSystem * (__thiscall*)(PS_ParticleSystem*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool PS_ParticleSystem::areEmissionsStopped() const {
    using Fn=bool (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float PS_ParticleSystem::getGravity() const {
    using Fn=float (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void PS_ParticleSystem::getKillBoxVectors(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, M_Vector3Template<float> &, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
void PS_ParticleSystem::getKillRadius(float & a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, float &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
float PS_ParticleSystem::getLastUpdateEmissionLength() const {
    using Fn=float (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float PS_ParticleSystem::getMinimumTotalEmissionLength() const {
    using Fn=float (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
void PS_ParticleSystem::getParentVelocityVector(M_Vector3Template<float> & a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void PS_ParticleSystem::getPositionDifferenceVector(M_Vector3Template<float> & a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
M_Matrix4x3Template<float> const & PS_ParticleSystem::getReferenceSpace() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float PS_ParticleSystem::getScaleDownFactor() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
bool PS_ParticleSystem::hasActiveLights() const {
    using Fn=bool (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool PS_ParticleSystem::isActive() const {
    using Fn=bool (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool PS_ParticleSystem::isEmitting() const {
    using Fn=bool (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
bool PS_ParticleSystem::isPaused() const {
    using Fn=bool (__thiscall*)(PS_ParticleSystem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
void PS_ParticleSystem::setGravity(float a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void PS_ParticleSystem::setLightsAttenuation(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
void PS_ParticleSystem::setLightsCollisionGroup(int a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
void PS_ParticleSystem::setManualUpdate(bool a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
void PS_ParticleSystem::setParentVelocityVector(M_Vector3Template<float> & a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
void PS_ParticleSystem::setPause(bool a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0);
}
void PS_ParticleSystem::setReferenceSpace(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(PS_ParticleSystem*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
void PS_ParticleSystem::setScaleDownFactor(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(a0);
}
}
