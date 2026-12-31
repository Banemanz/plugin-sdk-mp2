#include "X_HavokGeometry.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getCollisionMask@X_HavokGeometry@@QBEIXZ",0xf950,0xc310418b,0xffffffff},
    {"?getTriangleCount@X_HavokGeometry@@QBEHXZ",0x4d40,0x1641bf0f,0xffffffff},
    {"?getVertex@X_HavokGeometry@@QBEABV?$M_Vector3Template@M@@H@Z",0x4d30,0x0424448b,0xffffffff},
    {"?getVertexCount@X_HavokGeometry@@QBEHXZ",0x4d20,0x1441bf0f,0xffffffff},
    {"?getVertexIndex@X_HavokGeometry@@QBEHHH@Z",0x4d50,0x0424448b,0xffffffff},
    {"?isConstructed@X_HavokGeometry@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isConvex@X_HavokGeometry@@QBE_NXZ",0x4cc0,0xc30d418a,0xffffffff},
};
}
bool X_HavokGeometry::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned int X_HavokGeometry::getCollisionMask() const {
    using Fn=unsigned int (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_HavokGeometry::getTriangleCount() const {
    using Fn=int (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_HavokGeometry::getVertex(int a0) const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_HavokGeometry const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_HavokGeometry::getVertexCount() const {
    using Fn=int (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_HavokGeometry::getVertexIndex(int a0, int a1) const {
    using Fn=int (__thiscall*)(X_HavokGeometry const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
bool X_HavokGeometry::isConstructed() const {
    using Fn=bool (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_HavokGeometry::isConvex() const {
    using Fn=bool (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
