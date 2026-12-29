#include "P_PointLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getFalloffRange@P_PointLight@@QBEMXZ",0x13900,0x014881d9,0xffffffff},
    {"?setFalloffRange@P_PointLight@@QAEXM@Z",0x13970,0x042444d9,0xffffffff},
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
}
