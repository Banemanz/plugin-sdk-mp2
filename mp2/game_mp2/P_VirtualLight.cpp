#include "P_VirtualLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getSceneIndex@P_VirtualLight@@QBEHXZ",0x1b310,0x011c818b,0xffffffff},
};
}
bool P_VirtualLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_VirtualLight::getSceneIndex() const {
    using Fn=int (__thiscall*)(P_VirtualLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
