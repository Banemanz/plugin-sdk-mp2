#include "P_DirectionalLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?setDirection@P_DirectionalLight@@QAEXMMM@Z",0x132d0,0x0148c181,0xffffffff},
    {"?getObjectType@P_DirectionalLight@@UBEPBDXZ",0x132c0,0x04322cb8,0x000000ff},
    {"?isInsideViewVolume@P_DirectionalLight@@UAE_NPAVP_Camera@@@Z",0x13f70,0x04c201b0,0xffffffff},
    {"?setDirection@P_DirectionalLight@@QAEXABV?$M_Vector3Template@M@@@Z",0x13f50,0x0424448b,0xffffffff},
};
}
bool P_DirectionalLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_DirectionalLight::setDirection(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_DirectionalLight*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1, a2);
}
char const * P_DirectionalLight::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_DirectionalLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool P_DirectionalLight::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_DirectionalLight*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
void P_DirectionalLight::setDirection(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_DirectionalLight*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
}
