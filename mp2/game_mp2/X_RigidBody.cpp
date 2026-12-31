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
}
