#include "P_VirtualLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getSceneIndex@P_VirtualLight@@QBEHXZ",0x1b310,0x011c818b,0xffffffff},
    {"?getMaximumLightsPerObject@P_VirtualLight@@SIIXZ",0x12f90,0x05f7d8a1,0x000000ff},
    {"?setMaximumLightsPerObject@P_VirtualLight@@SIXI@Z",0x12f80,0xf7d80d89,0x0000ffff},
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
}
