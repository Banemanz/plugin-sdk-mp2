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
}
