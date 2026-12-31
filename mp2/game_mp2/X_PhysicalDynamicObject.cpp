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
}
