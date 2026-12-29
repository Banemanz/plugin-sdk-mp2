#include "P_SpotLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?setFalloffRange@P_SpotLight@@QAEXM@Z",0x13ec0,0x042444d9,0xffffffff},
};
}
bool P_SpotLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_SpotLight::setFalloffRange(float a0) {
    using Fn=void (__thiscall*)(P_SpotLight*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
}
