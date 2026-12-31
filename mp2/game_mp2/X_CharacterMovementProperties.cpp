#include "X_CharacterMovementProperties.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getAngularVelocity@X_CharacterMovementProperties@@QBEMXZ",0x248f0,0xc30c41d9,0xffffffff},
    {"?getJumpingVelocity@X_CharacterMovementProperties@@QBEMXZ",0x1b8d0,0xc31041d9,0xffffffff},
    {"?getVelocity@X_CharacterMovementProperties@@QBEABV?$M_Vector3Template@M@@XZ",0x1060,0xccc3c18b,0xffffffff},
    {"?isConstructed@X_CharacterMovementProperties@@QBE_NXZ",0x1b8b0,0xc314418a,0xffffffff},
    {"?setJumpingVelocity@X_CharacterMovementProperties@@QAEXM@Z",0x4de0,0x0424448b,0xffffffff},
};
}
bool X_CharacterMovementProperties::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_CharacterMovementProperties::getAngularVelocity() const {
    using Fn=float (__thiscall*)(X_CharacterMovementProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_CharacterMovementProperties::getJumpingVelocity() const {
    using Fn=float (__thiscall*)(X_CharacterMovementProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_CharacterMovementProperties::getVelocity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CharacterMovementProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_CharacterMovementProperties::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterMovementProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
void X_CharacterMovementProperties::setJumpingVelocity(float a0) {
    using Fn=void (__thiscall*)(X_CharacterMovementProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
