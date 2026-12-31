#include "X_DecalImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_DecalImplementation@@QBE_NXZ",0xf0110,0x0114818a,0xffffffff},
    {"?setAllocationGranularity@X_DecalImplementation@@UAEXH@Z",0xf0140,0x04244c8b,0xffffffff},
    {"?setMaximumDecalTrianglesPerDynamicObject@X_DecalImplementation@@UAEXH@Z",0xf0130,0x0424448b,0xffffffff},
    {"?setMaximumDecalTrianglesPerRoom@X_DecalImplementation@@UAEXH@Z",0xf0120,0x0424448b,0xffffffff},
};
}
bool X_DecalImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_DecalImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_DecalImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void X_DecalImplementation::setAllocationGranularityDirect(int a0) {
    using Fn=void (__thiscall*)(X_DecalImplementation*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
void X_DecalImplementation::setMaximumDecalTrianglesPerDynamicObjectDirect(int a0) {
    using Fn=void (__thiscall*)(X_DecalImplementation*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
void X_DecalImplementation::setMaximumDecalTrianglesPerRoomDirect(int a0) {
    using Fn=void (__thiscall*)(X_DecalImplementation*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
}
