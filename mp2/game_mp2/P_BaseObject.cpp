#include "P_BaseObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getCPUDriver@P_BaseObject@@QBEPAVP_CPUDriver@@XZ",0x33080,0xc334418b,0xffffffff},
    {"?getCamera@P_BaseObject@@QBEPAVP_Camera@@XZ",0x2660,0x00f4818b,0xffffffff},
    {"?getFirstCollision@P_BaseObject@@QAEPAV1@XZ",0x26a0,0x010c818b,0xffffffff},
    {"?getFirstLightCollision@P_BaseObject@@QAEPAVP_VirtualLight@@XZ",0x26c0,0x0114818b,0xffffffff},
    {"?getNextCollision@P_BaseObject@@QAEPAV1@XZ",0x26e0,0x0110818b,0xffffffff},
    {"?getNextLightCollision@P_BaseObject@@QAEPAVP_VirtualLight@@XZ",0x2710,0x0118818b,0xffffffff},
    {"?getPosition@P_BaseObject@@UBEABV?$M_Vector3Template@M@@XZ",0x2650,0xc35c418d,0xffffffff},
    {"?getBoundingRadius@P_BaseObject@@UAEMXZ",0x2c00,0x8bc03356,0xffffffff},
    {"?calculateObjectToWorldMatrix@P_BaseObject@@IAEXXZ",0x3a40,0x8af98b57,0xffffffff},
    {"?invalidateMatrices@P_BaseObject@@IAEXXZ",0x2d80,0x33f18b56,0xffffffff},
    {"?accessPosition@P_BaseObject@@UAEAAV?$M_Vector3Template@M@@XZ",0x3380,0x33f18b56,0xffffffff},
    {"?getBoundingBoxMax@P_BaseObject@@UAEABV?$M_Vector3Template@M@@XZ",0x2c40,0x8bc03356,0xffffffff},
    {"?getBoundingBoxMin@P_BaseObject@@UAEABV?$M_Vector3Template@M@@XZ",0x2c20,0x8bc03356,0xffffffff},
    {"?getObjectType@P_BaseObject@@UBEPBDXZ",0x2620,0x042298b8,0x000000ff},
    {"?getVertexNormalVisualizationLength@P_BaseObject@@SIMXZ",0x2690,0xf39005d9,0x0000ffff},
    {"?isInsideViewVolume@P_BaseObject@@UAE_NPAVP_Camera@@@Z",0x5210,0x7c8b5756,0xffffffff},
    {"?setClipMask@P_BaseObject@@QAEXI@Z",0x2c60,0x0424448b,0xffffffff},
    {"?setCollisionGroup@P_BaseObject@@UAEXH@Z",0x2740,0x0424448b,0xffffffff},
    {"?setCollisionMask@P_BaseObject@@UAEXI@Z",0x2750,0x0424448b,0xffffffff},
    {"?setPosition@P_BaseObject@@UAEXABV?$M_Vector3Template@M@@@Z",0x32e0,0x8bf18b56,0xffffffff},
    {"?setPosition@P_BaseObject@@UAEXMMM@Z",0x3330,0x0424448b,0xffffffff},
    {"?setVertexNormalVisualizationLength@P_BaseObject@@SIXM@Z",0x2680,0x0424448b,0xffffffff},
};
}
bool P_BaseObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_CPUDriver * P_BaseObject::getCPUDriver() const {
    using Fn=P_CPUDriver * (__thiscall*)(P_BaseObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_Camera * P_BaseObject::getCamera() const {
    using Fn=P_Camera * (__thiscall*)(P_BaseObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_BaseObject * P_BaseObject::getFirstCollision() {
    using Fn=P_BaseObject * (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
P_VirtualLight * P_BaseObject::getFirstLightCollision() {
    using Fn=P_VirtualLight * (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_BaseObject * P_BaseObject::getNextCollision() {
    using Fn=P_BaseObject * (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_VirtualLight * P_BaseObject::getNextLightCollision() {
    using Fn=P_VirtualLight * (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
M_Vector3Template<float> const & P_BaseObject::getPositionDirect() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_BaseObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float P_BaseObject::getBoundingRadiusDirect() {
    using Fn=float (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
void P_BaseObject::calculateObjectToWorldMatrix() {
    using Fn=void (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void P_BaseObject::invalidateMatrices() {
    using Fn=void (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
M_Vector3Template<float> & P_BaseObject::accessPositionDirect() {
    using Fn=M_Vector3Template<float> & (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
M_Vector3Template<float> const & P_BaseObject::getBoundingBoxMaxDirect() {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
M_Vector3Template<float> const & P_BaseObject::getBoundingBoxMinDirect() {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_BaseObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
char const * P_BaseObject::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_BaseObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float P_BaseObject::getVertexNormalVisualizationLength() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))();
}
bool P_BaseObject::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_BaseObject*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void P_BaseObject::setClipMask(unsigned int a0) {
    using Fn=void (__thiscall*)(P_BaseObject*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
void P_BaseObject::setCollisionGroupDirect(int a0) {
    using Fn=void (__thiscall*)(P_BaseObject*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
void P_BaseObject::setCollisionMaskDirect(unsigned int a0) {
    using Fn=void (__thiscall*)(P_BaseObject*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
void P_BaseObject::setPositionDirect(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_BaseObject*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
void P_BaseObject::setPositionDirect(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_BaseObject*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0, a1, a2);
}
void P_BaseObject::setVertexNormalVisualizationLength(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(a0);
}
}
