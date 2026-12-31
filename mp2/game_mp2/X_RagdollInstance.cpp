#include "X_RagdollInstance.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getBlendingRatio@X_RagdollInstance@@QBEMXZ",0x110e0,0xd85441d9,0xffffffff},
    {"?getRigidBody@X_RagdollInstance@@QBEPAVX_RigidBody@@H@Z",0x12210,0x8b08418b,0xffffffff},
    {"?getRigidBodyCount@X_RagdollInstance@@QAEHXZ",0x11be0,0x8508518b,0xffffffff},
    {"?getRigidBodyRagdollBone@X_RagdollInstance@@QBEPAVX_RigidBodyRagdollBone@@H@Z",0x12210,0x8b08418b,0xffffffff},
    {"?getSharedDBRagdoll@X_RagdollInstance@@QBEPBVX_SharedDBRagdoll@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?isActive@X_RagdollInstance@@QBE_NXZ",0x12200,0x8b08498b,0xffffffff},
    {"?isBlending@X_RagdollInstance@@QBE_NXZ",0x121d0,0x8bf18b56,0xffffffff},
    {"?isConstructed@X_RagdollInstance@@QBE_NXZ",0x110d0,0x0084818a,0xffffffff},
    {"?setKFBone@X_RagdollInstance@@QAEXHPAVP_VirtualObject@@@Z",0x12cf0,0x8b18418b,0xffffffff},
};
}
bool X_RagdollInstance::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_RagdollInstance::getBlendingRatio() const {
    using Fn=float (__thiscall*)(X_RagdollInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RigidBody * X_RagdollInstance::getRigidBody(int a0) const {
    using Fn=X_RigidBody * (__thiscall*)(X_RagdollInstance const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int X_RagdollInstance::getRigidBodyCount() {
    using Fn=int (__thiscall*)(X_RagdollInstance*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_RigidBodyRagdollBone * X_RagdollInstance::getRigidBodyRagdollBone(int a0) const {
    using Fn=X_RigidBodyRagdollBone * (__thiscall*)(X_RagdollInstance const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
X_SharedDBRagdoll const * X_RagdollInstance::getSharedDBRagdoll() const {
    using Fn=X_SharedDBRagdoll const * (__thiscall*)(X_RagdollInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_RagdollInstance::isActive() const {
    using Fn=bool (__thiscall*)(X_RagdollInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_RagdollInstance::isBlending() const {
    using Fn=bool (__thiscall*)(X_RagdollInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_RagdollInstance::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RagdollInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
void X_RagdollInstance::setKFBone(int a0, P_VirtualObject * a1) {
    using Fn=void (__thiscall*)(X_RagdollInstance*, int, P_VirtualObject *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
}
