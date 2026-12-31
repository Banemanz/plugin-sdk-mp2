#include "X_CharacterPhysicalProperties.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getAckdJumpingVelocity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bbf0,0xc33d41d9,0xffffffff},
    {"?getGravity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bb70,0xccc301d9,0xffffffff},
    {"?setAckdJumpingVelocity@X_CharacterPhysicalProperties@@QAEXM@Z",0x1bbe0,0x0424448b,0xffffffff},
    {"?getLandingVelocity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bc10,0xc34141d9,0xffffffff},
    {"?getPhysicalTransformation@X_CharacterPhysicalProperties@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x1bb80,0xc304418d,0xffffffff},
    {"?getUpwardVelocity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bbb0,0xc33841d9,0xffffffff},
    {"?getVisibleTransformation@X_CharacterPhysicalProperties@@QBEXAAV?$M_Matrix4x3Template@M@@@Z",0x1bdb0,0x57f18b56,0xffffffff},
    {"?getYOffsetInsideController@X_CharacterPhysicalProperties@@QBEMXZ",0x27640,0xc33441d9,0xffffffff},
    {"?isAirborne@X_CharacterPhysicalProperties@@QBE_NXZ",0x1bbd0,0xc33c418a,0xffffffff},
    {"?isConstructed@X_CharacterPhysicalProperties@@QBE_NXZ",0x1bb60,0xc345418a,0xffffffff},
    {"?setIsAirborne@X_CharacterPhysicalProperties@@QAEX_N@Z",0x1bbc0,0x0424448a,0xffffffff},
    {"?setLandingVelocity@X_CharacterPhysicalProperties@@QAEXM@Z",0x1bc00,0x0424448b,0xffffffff},
    {"?setPhysicalTransformation@X_CharacterPhysicalProperties@@QAEXABV?$M_Matrix4x3Template@M@@@Z",0x1bda0,0xe904c183,0xffffffff},
    {"?setUpwardVelocity@X_CharacterPhysicalProperties@@QAEXM@Z",0x1bba0,0x0424448b,0xffffffff},
    {"?setYOffsetInsideController@X_CharacterPhysicalProperties@@QAEXM@Z",0x1bb90,0x0424448b,0xffffffff},
};
}
bool X_CharacterPhysicalProperties::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_CharacterPhysicalProperties::getAckdJumpingVelocity() const {
    using Fn=float (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_CharacterPhysicalProperties::getGravity() const {
    using Fn=float (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_CharacterPhysicalProperties::setAckdJumpingVelocity(float a0) {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
float X_CharacterPhysicalProperties::getLandingVelocity() const {
    using Fn=float (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Matrix4x3Template<float> const & X_CharacterPhysicalProperties::getPhysicalTransformation() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_CharacterPhysicalProperties::getUpwardVelocity() const {
    using Fn=float (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_CharacterPhysicalProperties::getVisibleTransformation(M_Matrix4x3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties const*, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
float X_CharacterPhysicalProperties::getYOffsetInsideController() const {
    using Fn=float (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_CharacterPhysicalProperties::isAirborne() const {
    using Fn=bool (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_CharacterPhysicalProperties::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterPhysicalProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_CharacterPhysicalProperties::setIsAirborne(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
void X_CharacterPhysicalProperties::setLandingVelocity(float a0) {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void X_CharacterPhysicalProperties::setPhysicalTransformation(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
void X_CharacterPhysicalProperties::setUpwardVelocity(float a0) {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
void X_CharacterPhysicalProperties::setYOffsetInsideController(float a0) {
    using Fn=void (__thiscall*)(X_CharacterPhysicalProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
}
