#include "P_SpotLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?setFalloffRange@P_SpotLight@@QAEXM@Z",0x13ec0,0x042444d9,0xffffffff},
    {"?getAttenuation@P_SpotLight@@QBEABV?$M_Vector3Template@M@@XZ",0x141b0,0x1d8a5351,0xffffffff},
    {"?getBoundingRadius@P_SpotLight@@UAEMXZ",0x13eb0,0x016081d9,0xffffffff},
    {"?getObjectType@P_SpotLight@@UBEPBDXZ",0x13ea0,0x0433f0b8,0x000000ff},
    {"?isInsideViewVolume@P_SpotLight@@UAE_NPAVP_Camera@@@Z",0x13f70,0x04c201b0,0xffffffff},
    {"?setDirection@P_SpotLight@@QAEXABV?$M_Vector3Template@M@@@Z",0x13f50,0x0424448b,0xffffffff},
    {"?setDirection@P_SpotLight@@QAEXMMM@Z",0x132d0,0x0148c181,0xffffffff},
    {"?setFalloffAngle@P_SpotLight@@QAEXMM@Z",0x13f20,0x082444d9,0xffffffff},
    {"?setFalloffCurve@P_SpotLight@@QAEXABV?$M_Vector3Template@M@@@Z",0x13ef0,0x0424448b,0xffffffff},
    {"?setHotspotAngle@P_SpotLight@@QAEXM@Z",0x13f10,0x0424448b,0xffffffff},
};
}
bool P_SpotLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_SpotLight::setFalloffRange(float a0) {
    using Fn=void (__thiscall*)(P_SpotLight*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
M_Vector3Template<float> const & P_SpotLight::getAttenuation() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(P_SpotLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float P_SpotLight::getBoundingRadiusDirect() {
    using Fn=float (__thiscall*)(P_SpotLight*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * P_SpotLight::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_SpotLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool P_SpotLight::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_SpotLight*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
void P_SpotLight::setDirection(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_SpotLight*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void P_SpotLight::setDirection(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_SpotLight*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1, a2);
}
void P_SpotLight::setFalloffAngle(float a0, float a1) {
    using Fn=void (__thiscall*)(P_SpotLight*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
void P_SpotLight::setFalloffCurve(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_SpotLight*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void P_SpotLight::setHotspotAngle(float a0) {
    using Fn=void (__thiscall*)(P_SpotLight*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
}
