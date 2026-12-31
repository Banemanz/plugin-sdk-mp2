#include "P_PointLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getFalloffRange@P_PointLight@@QBEMXZ",0x13900,0x014881d9,0xffffffff},
    {"?setFalloffRange@P_PointLight@@QAEXM@Z",0x13970,0x042444d9,0xffffffff},
    {"?getAttenuation@P_PointLight@@QBEABV?$M_Vector3Template@M@@XZ",0x13bb0,0x1d8a5351,0xffffffff},
    {"?getBoundingRadius@P_PointLight@@UAEMXZ",0x13900,0x014881d9,0xffffffff},
    {"?getObjectType@P_PointLight@@UBEPBDXZ",0x13960,0x043314b8,0x000000ff},
    {"?isInsideViewVolume@P_PointLight@@UAE_NPAVP_Camera@@@Z",0x13f70,0x04c201b0,0xffffffff},
    {"?setFalloffCurve@P_PointLight@@QAEXABV?$M_Vector3Template@M@@@Z",0x139a0,0x0424448b,0xffffffff},
};
}
bool P_PointLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_PointLight::getFalloffRange() const {
    using Fn=float (__thiscall*)(P_PointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_PointLight::setFalloffRange(float a0) {
    using Fn=void (__thiscall*)(P_PointLight*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
M_Vector3Template<float> const & P_PointLight::getAttenuation() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_PointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float P_PointLight::getBoundingRadiusDirect() {
    using Fn=float (__thiscall*)(P_PointLight*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * P_PointLight::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_PointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool P_PointLight::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_PointLight*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void P_PointLight::setFalloffCurve(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_PointLight*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
}
