#include "X_RigidBodyDynamicObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getCollisionListener@X_RigidBodyDynamicObject@@QAEPAVX_CollisionListener@@XZ",0x1cb20,0xc334418b,0xffffffff},
    {"?getCurrentVelocity@X_RigidBodyDynamicObject@@QBEMM@Z",0x1d980,0x83ec8b55,0xffffffff},
    {"?getRuntimeDynamicObjectBase@X_RigidBodyDynamicObject@@QAEPAVX_RuntimeDynamicObjectBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?getRuntimeDynamicObjectBase@X_RigidBodyDynamicObject@@QBEPBVX_RuntimeDynamicObjectBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyDynamicObject@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isDynamic@X_RigidBodyDynamicObject@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
    {"?isElevator@X_RigidBodyDynamicObject@@QBE_NXZ",0x1cb40,0x8b10498b,0xffffffff},
    {"?isGeometric@X_RigidBodyDynamicObject@@UBE_NXZ",0x4cc0,0xc30d418a,0xffffffff},
    {"?haltMovement@X_RigidBodyDynamicObject@@QAEXXZ",0x1d3c0,0x83ec8b55,0xffffffff},
    {"?setVelocities@X_RigidBodyDynamicObject@@QAEXABV?$M_Matrix4x3Template@M@@M@Z",0x1d360,0x83ec8b55,0xffffffff},
    {"?setState@X_RigidBodyDynamicObject@@QAEX_N0@Z",0x1cb50,0xf18b5651,0xffffffff},
};
}
bool X_RigidBodyDynamicObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_CollisionListener * X_RigidBodyDynamicObject::getCollisionListener() {
    using Fn=X_CollisionListener * (__thiscall*)(X_RigidBodyDynamicObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_RigidBodyDynamicObject::getCurrentVelocity(float a0) const {
    using Fn=float (__thiscall*)(X_RigidBodyDynamicObject const*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
X_RuntimeDynamicObjectBase * X_RigidBodyDynamicObject::getRuntimeDynamicObjectBase() {
    using Fn=X_RuntimeDynamicObjectBase * (__thiscall*)(X_RigidBodyDynamicObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_RuntimeDynamicObjectBase const * X_RigidBodyDynamicObject::getRuntimeDynamicObjectBase() const {
    using Fn=X_RuntimeDynamicObjectBase const * (__thiscall*)(X_RigidBodyDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_RigidBodyDynamicObject::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_RigidBodyDynamicObject::isDynamicDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_RigidBodyDynamicObject::isElevator() const {
    using Fn=bool (__thiscall*)(X_RigidBodyDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_RigidBodyDynamicObject::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
void X_RigidBodyDynamicObject::haltMovement() {
    using Fn=void (__thiscall*)(X_RigidBodyDynamicObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void X_RigidBodyDynamicObject::setVelocities(M_Matrix4x3Template<float> const & a0, float a1) {
    using Fn=void (__thiscall*)(X_RigidBodyDynamicObject*, M_Matrix4x3Template<float> const &, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0, a1);
}
void X_RigidBodyDynamicObject::setState(bool a0, bool a1) {
    using Fn=void (__thiscall*)(X_RigidBodyDynamicObject*, bool, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0, a1);
}
}
