#include "P_VirtualLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getSceneIndex@P_VirtualLight@@QBEHXZ",0x1b310,0x011c818b,0xffffffff},
    {"?getMaximumLightsPerObject@P_VirtualLight@@SIIXZ",0x12f90,0x05f7d8a1,0x000000ff},
    {"?setMaximumLightsPerObject@P_VirtualLight@@SIXI@Z",0x12f80,0xf7d80d89,0x0000ffff},
    {"?getBoundingRadius@P_VirtualLight@@UAEMXZ",0x12f20,0x240405d9,0x0000ffff},
    {"?getIndex@P_VirtualLight@@QBEHXZ",0x5de0,0x0144818b,0xffffffff},
    {"?getLightCount@P_VirtualLight@@SIHXZ",0x5df0,0x061214a1,0x000000ff},
    {"?getObjectType@P_VirtualLight@@UBEPBDXZ",0x12f30,0x043140b8,0x000000ff},
    {"?isInsideViewVolume@P_VirtualLight@@UAE_NPAVP_Camera@@@Z",0x13f70,0x04c201b0,0xffffffff},
    {"?setCollisionGroup@P_VirtualLight@@UAEXH@Z",0x12f60,0xfef7dbe9,0xffffffff},
    {"?setCollisionMask@P_VirtualLight@@UAEXI@Z",0x12f70,0x042444c7,0xffffffff},
};
}
bool P_VirtualLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_VirtualLight::getSceneIndex() const {
    using Fn=int (__thiscall*)(P_VirtualLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int P_VirtualLight::getMaximumLightsPerObject() {
    using Fn=unsigned int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
void P_VirtualLight::setMaximumLightsPerObject(unsigned int a0) {
    using Fn=void (__fastcall*)(unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(a0);
}
float P_VirtualLight::getBoundingRadiusDirect() {
    using Fn=float (__thiscall*)(P_VirtualLight*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int P_VirtualLight::getIndex() const {
    using Fn=int (__thiscall*)(P_VirtualLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int P_VirtualLight::getLightCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
char const * P_VirtualLight::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_VirtualLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool P_VirtualLight::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_VirtualLight*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void P_VirtualLight::setCollisionGroupDirect(int a0) {
    using Fn=void (__thiscall*)(P_VirtualLight*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void P_VirtualLight::setCollisionMaskDirect(unsigned int a0) {
    using Fn=void (__thiscall*)(P_VirtualLight*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
}
