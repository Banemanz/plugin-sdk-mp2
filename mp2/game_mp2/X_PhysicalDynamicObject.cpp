#include "X_PhysicalDynamicObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRigidBody@X_PhysicalDynamicObject@@QBEPAVX_RigidBody@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?getCurrentVelocity@X_PhysicalDynamicObject@@QBEMM@Z",0x1bf60,0x19e9098b,0xffffffff},
    {"?getRigidBodyDynamicObject@X_PhysicalDynamicObject@@QBEPAVX_RigidBodyDynamicObject@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?isActive@X_PhysicalDynamicObject@@QBE_NXZ",0x21460,0x49e9098b,0xffffffff},
    {"?isConstructed@X_PhysicalDynamicObject@@QBE_NXZ",0x10680,0xc310418a,0xffffffff},
    {"?isDummy@X_PhysicalDynamicObject@@QBE_NXZ",0x1c030,0x018b098b,0xffffffff},
    {"?isHidden@X_PhysicalDynamicObject@@QBE_NXZ",0x23380,0xc304418a,0xffffffff},
    {"?isKeyframed@X_PhysicalDynamicObject@@QBE_NXZ",0x1bf20,0xc306418a,0xffffffff},
    {"?applySpeedLimits@X_PhysicalDynamicObject@@QAEXXZ",0x1c070,0x79e9098b,0xffffffff},
    {"?collidesAgainstCharacters@X_PhysicalDynamicObject@@QBE_NXZ",0x1bf10,0xc305418a,0xffffffff},
    {"?getCurrentTransformation@X_PhysicalDynamicObject@@QBEXAAV?$M_Matrix4x3Template@M@@@Z",0x1bf30,0x018b098b,0xffffffff},
    {"?getCurrentVelocity@X_PhysicalDynamicObject@@QBEXAAV?$M_Vector3Template@M@@0@Z",0x1bfc0,0x83ec8b55,0xffffffff},
    {"?getPointVelocity@X_PhysicalDynamicObject@@QBEXAAV?$M_Vector3Template@M@@ABV2@11@Z",0x1c2b0,0x8b0cec83,0xffffffff},
    {"?getPointVelocity@X_PhysicalDynamicObject@@QBEXAAV?$M_Vector3Template@M@@ABV2@@Z",0x1bf70,0x83ec8b55,0xffffffff},
    {"?setState@X_PhysicalDynamicObject@@QAEX_N000@Z",0x1c590,0x5330ec83,0xffffffff},
    {"?setVelocities@X_PhysicalDynamicObject@@QAEXAAV?$M_Vector3Template@M@@0ABV?$M_Matrix4x3Template@M@@M@Z",0x1c110,0x1024448b,0xffffffff},
};
}
bool X_PhysicalDynamicObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RigidBody * X_PhysicalDynamicObject::getRigidBody() const {
    using Fn=X_RigidBody * (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_PhysicalDynamicObject::getCurrentVelocity(float a0) const {
    using Fn=float (__thiscall*)(X_PhysicalDynamicObject const*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
X_RigidBodyDynamicObject * X_PhysicalDynamicObject::getRigidBodyDynamicObject() const {
    using Fn=X_RigidBodyDynamicObject * (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_PhysicalDynamicObject::isActive() const {
    using Fn=bool (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_PhysicalDynamicObject::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_PhysicalDynamicObject::isDummy() const {
    using Fn=bool (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_PhysicalDynamicObject::isHidden() const {
    using Fn=bool (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_PhysicalDynamicObject::isKeyframed() const {
    using Fn=bool (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
void X_PhysicalDynamicObject::applySpeedLimits() {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_PhysicalDynamicObject::collidesAgainstCharacters() const {
    using Fn=bool (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_PhysicalDynamicObject::getCurrentTransformation(M_Matrix4x3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject const*, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
void X_PhysicalDynamicObject::getCurrentVelocity(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1) const {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject const*, M_Vector3Template<float> &, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0, a1);
}
void X_PhysicalDynamicObject::getPointVelocity(M_Vector3Template<float> & a0, M_Vector3Template<float> const & a1, M_Vector3Template<float> const & a2, M_Vector3Template<float> const & a3) const {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject const*, M_Vector3Template<float> &, M_Vector3Template<float> const &, M_Vector3Template<float> const &, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0, a1, a2, a3);
}
void X_PhysicalDynamicObject::getPointVelocity(M_Vector3Template<float> & a0, M_Vector3Template<float> const & a1) const {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject const*, M_Vector3Template<float> &, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0, a1);
}
void X_PhysicalDynamicObject::setState(bool a0, bool a1, bool a2, bool a3) {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject*, bool, bool, bool, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1, a2, a3);
}
void X_PhysicalDynamicObject::setVelocities(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, M_Matrix4x3Template<float> const & a2, float a3) {
    using Fn=void (__thiscall*)(X_PhysicalDynamicObject*, M_Vector3Template<float> &, M_Vector3Template<float> &, M_Matrix4x3Template<float> const &, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0, a1, a2, a3);
}
}
