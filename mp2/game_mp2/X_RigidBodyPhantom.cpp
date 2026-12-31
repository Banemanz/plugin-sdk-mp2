#include "X_RigidBodyPhantom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getAABB@X_RigidBodyPhantom@@UBEXAAV?$M_Vector3Template@M@@0@Z",0x4140,0x560cec83,0xffffffff},
    {"?getCollisionMask@X_RigidBodyPhantom@@UBEIXZ",0x40a0,0x8b08418b,0xffffffff},
    {"?getDisplayToWorldTransform@X_RigidBodyPhantom@@UBEXAAV?$M_Matrix4x3Template@M@@@Z",0x43a0,0x8308518b,0xffffffff},
    {"?isAddedToWorld@X_RigidBodyPhantom@@UBE_NXZ",0x40e0,0x8b08418b,0xffffffff},
    {"?isDynamic@X_RigidBodyPhantom@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
    {"?isPenetrating@X_RigidBodyPhantom@@QBE_NIPBVX_RigidBody@@@Z",0x4770,0x0824448b,0xffffffff},
    {"?isPhantom@X_RigidBodyPhantom@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
    {"?setAABB@X_RigidBodyPhantom@@QAEXABV?$M_Vector3Template@M@@0@Z",0x4190,0x83ec8b55,0xffffffff},
    {"?setDisplayToWorldTransform@X_RigidBodyPhantom@@UAEXABV?$M_Matrix4x3Template@M@@@Z",0x4370,0x83ec8b55,0xffffffff},
};
}
bool X_RigidBodyPhantom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_RigidBodyPhantom::getAABBDirect(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1) const {
    using Fn=void (__thiscall*)(X_RigidBodyPhantom const*, M_Vector3Template<float> &, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
unsigned int X_RigidBodyPhantom::getCollisionMaskDirect() const {
    using Fn=unsigned int (__thiscall*)(X_RigidBodyPhantom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_RigidBodyPhantom::getDisplayToWorldTransformDirect(M_Matrix4x3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_RigidBodyPhantom const*, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
bool X_RigidBodyPhantom::isAddedToWorldDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyPhantom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_RigidBodyPhantom::isDynamicDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyPhantom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_RigidBodyPhantom::isPenetrating(unsigned int a0, X_RigidBody const * a1) const {
    using Fn=bool (__thiscall*)(X_RigidBodyPhantom const*, unsigned int, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1);
}
bool X_RigidBodyPhantom::isPhantomDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyPhantom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
void X_RigidBodyPhantom::setAABB(M_Vector3Template<float> const & a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(X_RigidBodyPhantom*, M_Vector3Template<float> const &, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
void X_RigidBodyPhantom::setDisplayToWorldTransformDirect(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_RigidBodyPhantom*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
}
