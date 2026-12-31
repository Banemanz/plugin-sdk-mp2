#include "X_Flare.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getClassID@X_Flare@@UBEHXZ",0xff690,0x1a6cb8a1,0x000000ff},
    {"?getObjectToRender@X_Flare@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z",0x100450,0xf18b5651,0xffffffff},
    {"?isConstructed@X_Flare@@QBE_NXZ",0xedbe0,0x0084818a,0xffffffff},
};
}
bool X_Flare::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_Flare::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_Flare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_BaseObject * X_Flare::getObjectToRenderDirect(bool a0, P_Camera * a1) {
    using Fn=P_BaseObject * (__thiscall*)(X_Flare*, bool, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1);
}
bool X_Flare::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Flare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
