#include "X_RigidBodyRagdollBone.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRagdollInstance@X_RigidBodyRagdollBone@@QAEPAVX_RagdollInstance@@XZ",0x24900,0xc31c418b,0xffffffff},
    {"?isConstructed@X_RigidBodyRagdollBone@@QBE_NXZ",0x17780,0xc320418a,0xffffffff},
    {"?isDynamic@X_RigidBodyRagdollBone@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
    {"?isGeometric@X_RigidBodyRagdollBone@@UBE_NXZ",0x177a0,0x8b08418b,0xffffffff},
};
}
bool X_RigidBodyRagdollBone::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RagdollInstance * X_RigidBodyRagdollBone::getRagdollInstance() {
    using Fn=X_RagdollInstance * (__thiscall*)(X_RigidBodyRagdollBone*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_RigidBodyRagdollBone::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyRagdollBone const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyRagdollBone::isDynamicDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyRagdollBone const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_RigidBodyRagdollBone::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyRagdollBone const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
