#include "X_WorldSphere.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_WorldSphere@@QBE_NXZ",0xa6620,0xc30c418a,0xffffffff},
};
}
bool X_WorldSphere::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_WorldSphere::isConstructed() const {
    using Fn=bool (__thiscall*)(X_WorldSphere const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
