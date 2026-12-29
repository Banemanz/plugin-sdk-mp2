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
}
