#include "P_VirtualObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getPrimitive@P_VirtualObject@@QBEPAVP_Primitive@@H@Z",0x6a10,0x0424448b,0xffffffff},
    {"?getPrimitiveCount@P_VirtualObject@@QBEHXZ",0x6650,0x0128818b,0xffffffff},
    {"?getPrimitiveInstance@P_VirtualObject@@QBEAAVP_PrimitiveInstance@@H@Z",0x69f0,0x0424448b,0xffffffff},
    {"?getTriangleMesh@P_VirtualObject@@QBEPAVP_TriangleMesh@@H@Z",0x6c40,0x0424448b,0xffffffff},
    {"?getTriangleMeshCount@P_VirtualObject@@QBEHXZ",0x6b50,0x57565553,0xffffffff},
    {"?isVolumeLightingEnabled@P_VirtualObject@@QBE_NXZ",0x6410,0x0154918b,0xffffffff},
    {"?getVolumeLighting@P_VirtualObject@@QBEABUP_VolumeLight@@XZ",0x6430,0x0154818b,0xffffffff},
    {"?getSkinMesh@P_VirtualObject@@QBEPAVP_SkinMesh@@H@Z",0x6d70,0x0424448b,0xffffffff},
    {"?getSkinMeshCount@P_VirtualObject@@QBEHXZ",0x6c80,0x57565553,0xffffffff},
    {"?getSkinMeshIndex@P_VirtualObject@@QBEHH@Z",0x6cf0,0x57565553,0xffffffff},
    {"?getTriangleMeshIndex@P_VirtualObject@@QBEHH@Z",0x6bc0,0x57565553,0xffffffff},
    {"?isSkinOptimizationEnabled@P_VirtualObject@@QBE_NXZ",0x5da0,0x014c818a,0xffffffff},
    {"?getDeviceDependentVirtualObject@P_VirtualObject@@QBEPAVP_DeviceDependentVirtualObject@@XZ",0x5dd0,0x0120818b,0xffffffff},
    {"?getLinePrimitive@P_VirtualObject@@QBEPAVP_LinePrimitive@@H@Z",0x6ea0,0x0424448b,0xffffffff},
    {"?getLinePrimitiveCount@P_VirtualObject@@QBEHXZ",0x6db0,0x57565553,0xffffffff},
    {"?getLinePrimitiveIndex@P_VirtualObject@@QBEHH@Z",0x6e20,0x57565553,0xffffffff},
    {"?getObjectType@P_VirtualObject@@UBEPBDXZ",0x63c0,0x0428b8b8,0x000000ff},
    {"?setPrimitiveCount@P_VirtualObject@@QAEXH@Z",0x7ee0,0x1968ff6a,0x00ffffff},
    {"?setVolumeLighting@P_VirtualObject@@QAEXABUP_VolumeLight@@@Z",0x6420,0x0154898b,0xffffffff},
};
}
bool P_VirtualObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_Primitive * P_VirtualObject::getPrimitive(int a0) const {
    using Fn=P_Primitive * (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int P_VirtualObject::getPrimitiveCount() const {
    using Fn=int (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_PrimitiveInstance & P_VirtualObject::getPrimitiveInstance(int a0) const {
    using Fn=P_PrimitiveInstance & (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
P_TriangleMesh * P_VirtualObject::getTriangleMesh(int a0) const {
    using Fn=P_TriangleMesh * (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
int P_VirtualObject::getTriangleMeshCount() const {
    using Fn=int (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool P_VirtualObject::isVolumeLightingEnabled() const {
    using Fn=bool (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
P_VolumeLight const & P_VirtualObject::getVolumeLighting() const {
    using Fn=P_VolumeLight const & (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
P_SkinMesh * P_VirtualObject::getSkinMesh(int a0) const {
    using Fn=P_SkinMesh * (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
int P_VirtualObject::getSkinMeshCount() const {
    using Fn=int (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
int P_VirtualObject::getSkinMeshIndex(int a0) const {
    using Fn=int (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
int P_VirtualObject::getTriangleMeshIndex(int a0) const {
    using Fn=int (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
bool P_VirtualObject::isSkinOptimizationEnabled() const {
    using Fn=bool (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
P_DeviceDependentVirtualObject * P_VirtualObject::getDeviceDependentVirtualObject() const {
    using Fn=P_DeviceDependentVirtualObject * (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
P_LinePrimitive * P_VirtualObject::getLinePrimitive(int a0) const {
    using Fn=P_LinePrimitive * (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
int P_VirtualObject::getLinePrimitiveCount() const {
    using Fn=int (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
int P_VirtualObject::getLinePrimitiveIndex(int a0) const {
    using Fn=int (__thiscall*)(P_VirtualObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
char const * P_VirtualObject::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_VirtualObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
void P_VirtualObject::setPrimitiveCount(int a0) {
    using Fn=void (__thiscall*)(P_VirtualObject*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
void P_VirtualObject::setVolumeLighting(P_VolumeLight const & a0) {
    using Fn=void (__thiscall*)(P_VirtualObject*, P_VolumeLight const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
}
