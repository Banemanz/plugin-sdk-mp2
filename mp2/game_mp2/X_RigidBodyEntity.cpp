#include "X_RigidBodyEntity.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getClosestDistance@X_RigidBodyEntity@@QBEMI@Z",0x3b80,0x83ec8b55,0xffffffff},
    {"?getCollisionMask@X_RigidBodyEntity@@UBEIXZ",0x2ea0,0x8b08418b,0xffffffff},
    {"?getMass@X_RigidBodyEntity@@QBEMXZ",0x3050,0x08418b51,0xffffffff},
    {"?getRestitution@X_RigidBodyEntity@@QBEMXZ",0x3040,0x08418b51,0xffffffff},
    {"?isActive@X_RigidBodyEntity@@QBE_NXZ",0x31b0,0xe908498b,0xffffffff},
    {"?isAddedToWorld@X_RigidBodyEntity@@UBE_NXZ",0x2f40,0x8b08418b,0xffffffff},
    {"?isKeyframed@X_RigidBodyEntity@@QBE_NXZ",0x36d0,0x8b08418b,0xffffffff},
    {"?isPenetrating@X_RigidBodyEntity@@QBE_NI@Z",0x39d0,0x83ec8b55,0xffffffff},
    {"?isPhantom@X_RigidBodyEntity@@UBE_NXZ",0x22560,0xccc3c032,0xffffffff},
    {"?applySpeedLimits@X_RigidBodyEntity@@QAEXXZ",0x36f0,0x83ec8b55,0xffffffff},
    {"?forceActivate@X_RigidBodyEntity@@QAEXXZ",0x31c0,0xe908498b,0xffffffff},
    {"?forceDeactivate@X_RigidBodyEntity@@QAEXXZ",0x31d0,0xe908498b,0xffffffff},
    {"?getAABB@X_RigidBodyEntity@@UBEXAAV?$M_Vector3Template@M@@0@Z",0x3090,0x83ec8b55,0xffffffff},
    {"?getCenterOfMassInWorldSpace@X_RigidBodyEntity@@QBEXAAV?$M_Vector3Template@M@@@Z",0x3180,0x8b08418b,0xffffffff},
    {"?getDisplayToWorldTransform@X_RigidBodyEntity@@UBEXAAV?$M_Matrix4x3Template@M@@@Z",0x33e0,0x8b08418b,0xffffffff},
    {"?setDisplayToWorldTransform@X_RigidBodyEntity@@UAEXABV?$M_Matrix4x3Template@M@@@Z",0x3370,0x83ec8b55,0xffffffff},
};
}
bool X_RigidBodyEntity::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_RigidBodyEntity::getClosestDistance(unsigned int a0) const {
    using Fn=float (__thiscall*)(X_RigidBodyEntity const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
unsigned int X_RigidBodyEntity::getCollisionMaskDirect() const {
    using Fn=unsigned int (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_RigidBodyEntity::getMass() const {
    using Fn=float (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_RigidBodyEntity::getRestitution() const {
    using Fn=float (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_RigidBodyEntity::isActive() const {
    using Fn=bool (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_RigidBodyEntity::isAddedToWorldDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_RigidBodyEntity::isKeyframed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_RigidBodyEntity::isPenetrating(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_RigidBodyEntity const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
bool X_RigidBodyEntity::isPhantomDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyEntity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void X_RigidBodyEntity::applySpeedLimits() {
    using Fn=void (__thiscall*)(X_RigidBodyEntity*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_RigidBodyEntity::forceActivate() {
    using Fn=void (__thiscall*)(X_RigidBodyEntity*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
void X_RigidBodyEntity::forceDeactivate() {
    using Fn=void (__thiscall*)(X_RigidBodyEntity*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
void X_RigidBodyEntity::getAABBDirect(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1) const {
    using Fn=void (__thiscall*)(X_RigidBodyEntity const*, M_Vector3Template<float> &, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0, a1);
}
void X_RigidBodyEntity::getCenterOfMassInWorldSpace(M_Vector3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_RigidBodyEntity const*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
void X_RigidBodyEntity::getDisplayToWorldTransformDirect(M_Matrix4x3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_RigidBodyEntity const*, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
void X_RigidBodyEntity::setDisplayToWorldTransformDirect(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_RigidBodyEntity*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
}
