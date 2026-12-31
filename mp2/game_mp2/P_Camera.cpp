#include "P_Camera.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?prepare@P_Camera@@QAEXXZ",0x17060,0x5640ec83,0xffffffff},
    {"?setBackPlane@P_Camera@@QAEXM@Z",0x14f20,0xe4818b51,0xffffffff},
    {"?setFOV@P_Camera@@QAEXM@Z",0x14e70,0x011c81d9,0xffffffff},
    {"?setFrontPlane@P_Camera@@QAEXM@Z",0x14ed0,0xe0818b51,0xffffffff},
    {"?validate@P_Camera@@QAEXXZ",0x15000,0xf18b5651,0xffffffff},
    {"?getFirstCamera@P_Camera@@SIPAV1@XZ",0x16740,0x12480d8b,0x0000ffff},
    {"?getNextCamera@P_Camera@@SIPAV1@XZ",0x187b0,0x48358b56,0x00ffffff},
    {"?setSubViewport@P_Camera@@QAEXMMMM@Z",0x156a0,0x5608ec83,0xffffffff},
    {"?setViewport@P_Camera@@QAEXMMMM@Z",0x16760,0x5608ec83,0xffffffff},
    {"?setViewport@P_Camera@@QAEXPAVP_Map@@@Z",0x16c00,0x5608ec83,0xffffffff},
    {"?getProjectionMatrix@P_Camera@@QBEABV?$M_Matrix4Template@M@@XZ",0x14ba0,0x0120818d,0xffffffff},
    {"?getViewportMatrix@P_Camera@@QBEABV?$M_Matrix4Template@M@@XZ",0x14bb0,0x0160818d,0xffffffff},
    {"?getForceEntireViewport@P_Camera@@SI_NXZ",0x14c80,0x061250a0,0x000000ff},
    {"?getObjectType@P_Camera@@UBEPBDXZ",0x14b90,0x043478b8,0x000000ff},
    {"?getViewPlaneRay@P_Camera@@QAEABV?$M_Vector3Template@M@@MM@Z",0x15b30,0x12cc05f6,0x0000ffff},
    {"?getViewconeMatrix@P_Camera@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x8650,0x01a0818d,0xffffffff},
    {"?getViewportCoordinate@P_Camera@@QAEABV?$M_Vector3Template@M@@ABV2@@Z",0x15bd0,0x0612dca0,0x000000ff},
    {"?isSphereInsideViewVolume@P_Camera@@QBE_NABV?$M_Vector3Template@M@@M@Z",0x187f0,0x8b575653,0xffffffff},
    {"?setForceEntireViewport@P_Camera@@SIX_N@Z",0x14c70,0x12500d88,0x0000ffff},
    {"?usesGuardBandClipping@P_Camera@@QBE_NXZ",0x14be0,0x8bf18b56,0xffffffff},
};
}
bool P_Camera::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_Camera::prepare() {
    using Fn=void (__thiscall*)(P_Camera*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_Camera::setBackPlane(float a0) {
    using Fn=void (__thiscall*)(P_Camera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
void P_Camera::setFOV(float a0) {
    using Fn=void (__thiscall*)(P_Camera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
void P_Camera::setFrontPlane(float a0) {
    using Fn=void (__thiscall*)(P_Camera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
void P_Camera::validate() {
    using Fn=void (__thiscall*)(P_Camera*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_Camera * P_Camera::getFirstCamera() {
    using Fn=P_Camera * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
P_Camera * P_Camera::getNextCamera() {
    using Fn=P_Camera * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))();
}
void P_Camera::setSubViewport(float a0, float a1, float a2, float a3) {
    using Fn=void (__thiscall*)(P_Camera*, float, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1, a2, a3);
}
void P_Camera::setViewport(float a0, float a1, float a2, float a3) {
    using Fn=void (__thiscall*)(P_Camera*, float, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1, a2, a3);
}
void P_Camera::setViewport(P_Map * a0) {
    using Fn=void (__thiscall*)(P_Camera*, P_Map *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
M_Matrix4Template<float> const & P_Camera::getProjectionMatrix() const {
    using Fn=M_Matrix4Template<float> const & (__thiscall*)(P_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
M_Matrix4Template<float> const & P_Camera::getViewportMatrix() const {
    using Fn=M_Matrix4Template<float> const & (__thiscall*)(P_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool P_Camera::getForceEntireViewport() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))();
}
char const * P_Camera::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
M_Vector3Template<float> const & P_Camera::getViewPlaneRay(float a0, float a1) {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_Camera*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1);
}
M_Matrix4x3Template<float> const & P_Camera::getViewconeMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(P_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
M_Vector3Template<float> const & P_Camera::getViewportCoordinate(M_Vector3Template<float> const & a0) {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_Camera*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
bool P_Camera::isSphereInsideViewVolume(M_Vector3Template<float> const & a0, float a1) const {
    using Fn=bool (__thiscall*)(P_Camera const*, M_Vector3Template<float> const &, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0, a1);
}
void P_Camera::setForceEntireViewport(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(a0);
}
bool P_Camera::usesGuardBandClipping() const {
    using Fn=bool (__thiscall*)(P_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
}
