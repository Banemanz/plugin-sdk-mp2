#include "X_RigidBody.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getGeometry@X_RigidBody@@QBEPAVX_HavokGeometry@@H@Z",0x1590,0xff56018b,0xffffffff},
    {"?getGeometryCount@X_RigidBody@@QBEHXZ",0x1090,0xff56018b,0xffffffff},
    {"?isConstructed@X_RigidBody@@QBE_NXZ",0x23380,0xc304418a,0xffffffff},
    {"?getConcaveGeometryCount@X_RigidBody@@QBEHXZ",0x17d0,0x57565553,0xffffffff},
    {"?isInside@X_RigidBody@@QBE_NABV?$M_Vector3Template@M@@@Z",0x1f50,0x83ec8b55,0xffffffff},
    {"?getDistance@X_RigidBody@@QBEMAAV?$M_Vector3Template@M@@0PBV1@@Z",0x1d60,0x83ec8b55,0xffffffff},
    {"?getDistance@X_RigidBody@@QBEMPBV1@@Z",0x1f20,0x8b18ec83,0xffffffff},
    {"?getGeometryLocalTransform@X_RigidBody@@QBEXAAV?$M_Matrix4x3Template@M@@H@Z",0x1c20,0x5630ec83,0xffffffff},
};
}
bool X_RigidBody::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_HavokGeometry * X_RigidBody::getGeometry(int a0) const {
    using Fn=X_HavokGeometry * (__thiscall*)(X_RigidBody const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_RigidBody::getGeometryCount() const {
    using Fn=int (__thiscall*)(X_RigidBody const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBody::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBody const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_RigidBody::getConcaveGeometryCount() const {
    using Fn=int (__thiscall*)(X_RigidBody const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_RigidBody::isInside(M_Vector3Template<float> const & a0) const {
    using Fn=bool (__thiscall*)(X_RigidBody const*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
float X_RigidBody::getDistance(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, X_RigidBody const * a2) const {
    using Fn=float (__thiscall*)(X_RigidBody const*, M_Vector3Template<float> &, M_Vector3Template<float> &, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1, a2);
}
float X_RigidBody::getDistance(X_RigidBody const * a0) const {
    using Fn=float (__thiscall*)(X_RigidBody const*, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void X_RigidBody::getGeometryLocalTransform(M_Matrix4x3Template<float> & a0, int a1) const {
    using Fn=void (__thiscall*)(X_RigidBody const*, M_Matrix4x3Template<float> &, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
}
