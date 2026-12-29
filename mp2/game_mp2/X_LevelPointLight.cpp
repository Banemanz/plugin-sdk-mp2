#include "X_LevelPointLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getLight@X_LevelPointLight@@QBEPAVP_PointLight@@XZ",0xc510,0xc304418b,0xffffffff},
    {"?getRoomIndex@X_LevelPointLight@@QBEHXZ",0xbc10,0xc308418b,0xffffffff},
    {"?isConstructed@X_LevelPointLight@@QBE_NXZ",0xc530,0xc30c418a,0xffffffff},
};
}
bool X_LevelPointLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_PointLight * X_LevelPointLight::getLight() const {
    using Fn=P_PointLight * (__thiscall*)(X_LevelPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_LevelPointLight::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_LevelPointLight::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
