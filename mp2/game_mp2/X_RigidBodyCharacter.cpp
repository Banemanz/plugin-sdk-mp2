#include "X_RigidBodyCharacter.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRuntimeCharacterBase@X_RigidBodyCharacter@@QAEPAVX_RuntimeCharacterBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyCharacter@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isGeometric@X_RigidBodyCharacter@@UBE_NXZ",0x22560,0xccc3c032,0xffffffff},
    {"?getCapsuleExtent@X_RigidBodyCharacter@@QBEXAAV?$M_Vector3Template@M@@0AAM@Z",0x177f0,0x83ec8b55,0xffffffff},
    {"?setCollisionMask@X_RigidBodyCharacter@@QAEX_N000@Z",0x17fb0,0x5330ec83,0xffffffff},
};
}
bool X_RigidBodyCharacter::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RuntimeCharacterBase * X_RigidBodyCharacter::getRuntimeCharacterBase() {
    using Fn=X_RuntimeCharacterBase * (__thiscall*)(X_RigidBodyCharacter*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_RigidBodyCharacter::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyCharacter::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void X_RigidBodyCharacter::getCapsuleExtent(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, float & a2) const {
    using Fn=void (__thiscall*)(X_RigidBodyCharacter const*, M_Vector3Template<float> &, M_Vector3Template<float> &, float &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1, a2);
}
void X_RigidBodyCharacter::setCollisionMask(bool a0, bool a1, bool a2, bool a3) {
    using Fn=void (__thiscall*)(X_RigidBodyCharacter*, bool, bool, bool, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1, a2, a3);
}
}
