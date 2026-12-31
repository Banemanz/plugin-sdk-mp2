#include "X_PhysicalCharacter.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRigidBody@X_PhysicalCharacter@@QBEPAVX_RigidBody@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?getRigidBodyCharacter@X_PhysicalCharacter@@QBEPAVX_RigidBodyCharacter@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?isAddedToWorld@X_PhysicalCharacter@@QBE_NXZ",0xcce0,0x018b098b,0xffffffff},
    {"?isCollidingAgainstOtherCharacters@X_PhysicalCharacter@@QBE_NXZ",0xccf0,0x3310518b,0xffffffff},
    {"?isConstructed@X_PhysicalCharacter@@QBE_NXZ",0xcca0,0xc317418a,0xffffffff},
    {"?isHidden@X_PhysicalCharacter@@QBE_NXZ",0x1b8b0,0xc314418a,0xffffffff},
    {"?isInCinematicMode@X_PhysicalCharacter@@QBE_NXZ",0xccd0,0xc316418a,0xffffffff},
    {"?isStandingOnTopOfAnotherCharacterOrDynamicObject@X_PhysicalCharacter@@QBE_NXZ",0xcd50,0xe904498b,0xffffffff},
    {"?isStandingOnTopOfDynamicObject@X_PhysicalCharacter@@QBE_NAAV?$M_Vector3Template@M@@@Z",0xcd60,0x8bf18b56,0xffffffff},
};
}
bool X_PhysicalCharacter::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RigidBody * X_PhysicalCharacter::getRigidBody() const {
    using Fn=X_RigidBody * (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RigidBodyCharacter * X_PhysicalCharacter::getRigidBodyCharacter() const {
    using Fn=X_RigidBodyCharacter * (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_PhysicalCharacter::isAddedToWorld() const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_PhysicalCharacter::isCollidingAgainstOtherCharacters() const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_PhysicalCharacter::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_PhysicalCharacter::isHidden() const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_PhysicalCharacter::isInCinematicMode() const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_PhysicalCharacter::isStandingOnTopOfAnotherCharacterOrDynamicObject() const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_PhysicalCharacter::isStandingOnTopOfDynamicObject(M_Vector3Template<float> & a0) const {
    using Fn=bool (__thiscall*)(X_PhysicalCharacter const*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
}
