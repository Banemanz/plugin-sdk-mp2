#include "X_StaticPointLight.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getBoundRadius@X_StaticPointLight@@UBEMXZ",0xedc30,0x88898b51,0xffffffff},
    {"?getClassID@X_StaticPointLight@@UBEHXZ",0xedd00,0x1a6034a1,0x000000ff},
    {"?getObjectToRender@X_StaticPointLight@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z",0xedbf0,0xf18b5756,0xffffffff},
    {"?isConstructed@X_StaticPointLight@@QBE_NXZ",0xedbe0,0x0084818a,0xffffffff},
    {"?isVisualizationOn@X_StaticPointLight@@QBE_NXZ",0xedd70,0x008c818b,0xffffffff},
};
}
bool X_StaticPointLight::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_StaticPointLight::getBoundRadiusDirect() const {
    using Fn=float (__thiscall*)(X_StaticPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_StaticPointLight::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_StaticPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_BaseObject * X_StaticPointLight::getObjectToRenderDirect(bool a0, P_Camera * a1) {
    using Fn=P_BaseObject * (__thiscall*)(X_StaticPointLight*, bool, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
bool X_StaticPointLight::isConstructed() const {
    using Fn=bool (__thiscall*)(X_StaticPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_StaticPointLight::isVisualizationOn() const {
    using Fn=bool (__thiscall*)(X_StaticPointLight const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
