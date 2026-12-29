#include "X_CharacterPhysicalProperties.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getAckdJumpingVelocity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bbf0,0xc33d41d9,0xffffffff},
    {"?getGravity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bb70,0xccc301d9,0xffffffff},
    {"?setAckdJumpingVelocity@X_CharacterPhysicalProperties@@QAEXM@Z",0x1bbe0,0x0424448b,0xffffffff},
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
}
