#include "X_PhysicalLevelItem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRigidBody@X_PhysicalLevelItem@@QAEPAVX_RigidBody@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?getRigidBodyLevelItem@X_PhysicalLevelItem@@QAEPAVX_RigidBodyLevelItem@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?getRigidBodyLevelItem@X_PhysicalLevelItem@@QBEPBVX_RigidBodyLevelItem@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?isActive@X_PhysicalLevelItem@@QBE_NXZ",0x21460,0x49e9098b,0xffffffff},
    {"?isAddedToSimulation@X_PhysicalLevelItem@@QBE_NXZ",0xcce0,0x018b098b,0xffffffff},
    {"?isConstructed@X_PhysicalLevelItem@@QBE_NXZ",0x23380,0xc304418a,0xffffffff},
    {"?isPenetrating@X_PhysicalLevelItem@@QBE_NXZ",0x21430,0x8168098b,0xffffffff},
    {"?getCurrentTransformation@X_PhysicalLevelItem@@QBEXAAV?$M_Matrix4x3Template@M@@@Z",0x1bf30,0x018b098b,0xffffffff},
    {"?setAngularVelocity@X_PhysicalLevelItem@@QAEXABV?$M_Vector3Template@M@@@Z",0x21470,0x83ec8b55,0xffffffff},
};
}
bool X_PhysicalLevelItem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RigidBody * X_PhysicalLevelItem::getRigidBody() {
    using Fn=X_RigidBody * (__thiscall*)(X_PhysicalLevelItem*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RigidBodyLevelItem * X_PhysicalLevelItem::getRigidBodyLevelItem() {
    using Fn=X_RigidBodyLevelItem * (__thiscall*)(X_PhysicalLevelItem*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_RigidBodyLevelItem const * X_PhysicalLevelItem::getRigidBodyLevelItem() const {
    using Fn=X_RigidBodyLevelItem const * (__thiscall*)(X_PhysicalLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_PhysicalLevelItem::isActive() const {
    using Fn=bool (__thiscall*)(X_PhysicalLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_PhysicalLevelItem::isAddedToSimulation() const {
    using Fn=bool (__thiscall*)(X_PhysicalLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_PhysicalLevelItem::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_PhysicalLevelItem::isPenetrating() const {
    using Fn=bool (__thiscall*)(X_PhysicalLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
void X_PhysicalLevelItem::getCurrentTransformation(M_Matrix4x3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_PhysicalLevelItem const*, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void X_PhysicalLevelItem::setAngularVelocity(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_PhysicalLevelItem*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
}
