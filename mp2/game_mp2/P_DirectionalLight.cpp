#include "P_DirectionalLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?setDirection@P_DirectionalLight@@QAEXMMM@Z",0x132d0,0x0148c181,0xffffffff},
};
}
bool P_DirectionalLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_DirectionalLight::setDirection(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_DirectionalLight*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1, a2);
}
}
