#include "X_Mirror.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getClassID@X_Mirror@@UBEHXZ",0x101810,0x1a6d5ca1,0x000000ff},
    {"?getObjectToRender@X_Mirror@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z",0x1016b0,0x1a92eca1,0x000000ff},
    {"?isConstructed@X_Mirror@@QBE_NXZ",0xedbe0,0x0084818a,0xffffffff},
};
}
bool X_Mirror::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_Mirror::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_Mirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_BaseObject * X_Mirror::getObjectToRenderDirect(bool a0, P_Camera * a1) {
    using Fn=P_BaseObject * (__thiscall*)(X_Mirror*, bool, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1);
}
bool X_Mirror::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Mirror const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
