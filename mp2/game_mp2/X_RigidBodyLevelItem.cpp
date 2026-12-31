#include "X_RigidBodyLevelItem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getCollisionListener@X_RigidBodyLevelItem@@QAEPAVX_CollisionListener@@XZ",0x21a50,0xc324418b,0xffffffff},
    {"?getRuntimeLevelItemBase@X_RigidBodyLevelItem@@QAEPAVX_RuntimeLevelItemBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?getRuntimeLevelItemBase@X_RigidBodyLevelItem@@QBEPBVX_RuntimeLevelItemBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyLevelItem@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isDynamic@X_RigidBodyLevelItem@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
    {"?isGeometric@X_RigidBodyLevelItem@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
};
}
bool X_RigidBodyLevelItem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_CollisionListener * X_RigidBodyLevelItem::getCollisionListener() {
    using Fn=X_CollisionListener * (__thiscall*)(X_RigidBodyLevelItem*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RuntimeLevelItemBase * X_RigidBodyLevelItem::getRuntimeLevelItemBase() {
    using Fn=X_RuntimeLevelItemBase * (__thiscall*)(X_RigidBodyLevelItem*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_RuntimeLevelItemBase const * X_RigidBodyLevelItem::getRuntimeLevelItemBase() const {
    using Fn=X_RuntimeLevelItemBase const * (__thiscall*)(X_RigidBodyLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_RigidBodyLevelItem::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_RigidBodyLevelItem::isDynamicDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_RigidBodyLevelItem::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
}
