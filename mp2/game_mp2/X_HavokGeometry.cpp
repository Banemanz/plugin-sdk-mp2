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
    {"?accessReferenceCount@X_HavokGeometry@@QAEAAFXZ",0x5100,0xc30e418d,0xffffffff},
    {"?getSurfaceMaterialIndices@X_HavokGeometry@@QBEPBEXZ",0x248e0,0xc308418b,0xffffffff},
    {"?getUserData@X_HavokGeometry@@QBEPBXXZ",0x50e0,0xc320418b,0xffffffff},
    {"?getVertices@X_HavokGeometry@@QBEPBV?$M_Vector3Template@M@@XZ",0x4d10,0xc318418b,0xffffffff},
    {"?setCollisionMask@X_HavokGeometry@@QAEXI@Z",0x4de0,0x0424448b,0xffffffff},
    {"?setIsConvex@X_HavokGeometry@@QAEX_N@Z",0x4cb0,0x0424448a,0xffffffff},
    {"?setSurfaceMaterialIndices@X_HavokGeometry@@QAEXPAE@Z",0x4ca0,0x0424448b,0xffffffff},
    {"?setTriangleIndices@X_HavokGeometry@@QAEXHHHH@Z",0x4da0,0x6608ec83,0xffffffff},
    {"?setUserData@X_HavokGeometry@@QAEXPBX@Z",0x50f0,0x0424448b,0xffffffff},
    {"?setVertex@X_HavokGeometry@@QAEXHABV?$M_Vector3Template@M@@@Z",0x4d70,0x8b18498b,0xffffffff},
    {"?setVertices@X_HavokGeometry@@QAEXPAV?$M_Vector3Template@M@@H@Z",0x4cd0,0x24448b66,0xffffffff},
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
short & X_HavokGeometry::accessReferenceCount() {
    using Fn=short & (__thiscall*)(X_HavokGeometry*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
unsigned char const * X_HavokGeometry::getSurfaceMaterialIndices() const {
    using Fn=unsigned char const * (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void const * X_HavokGeometry::getUserData() const {
    using Fn=void const * (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
M_Vector3Template<float> const * X_HavokGeometry::getVertices() const {
    using Fn=M_Vector3Template<float> const * (__thiscall*)(X_HavokGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
void X_HavokGeometry::setCollisionMask(unsigned int a0) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void X_HavokGeometry::setIsConvex(bool a0) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
void X_HavokGeometry::setSurfaceMaterialIndices(unsigned char * a0) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, unsigned char *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
void X_HavokGeometry::setTriangleIndices(int a0, int a1, int a2, int a3) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, int, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1, a2, a3);
}
void X_HavokGeometry::setUserData(void const * a0) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, void const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void X_HavokGeometry::setVertex(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0, a1);
}
void X_HavokGeometry::setVertices(M_Vector3Template<float> * a0, int a1) {
    using Fn=void (__thiscall*)(X_HavokGeometry*, M_Vector3Template<float> *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0, a1);
}
}
