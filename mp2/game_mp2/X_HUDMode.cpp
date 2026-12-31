#include "X_HUDMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_BasicModesMFC.dll",0x3f8fde00,0x50000};
constexpr plugin::Binding bindings[]={
    {"?getFadeInTime@X_HUDMode@@UBEMXZ",0xaa90,0xf98005d9,0x0000ffff},
    {"?getFadeOutTime@X_HUDMode@@UBEMXZ",0xaa90,0xf98005d9,0x0000ffff},
    {"?isConstructed@X_HUDMode@@QBE_NXZ",0x2aae0,0x00a0818a,0xffffffff},
};
}
bool X_HUDMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_HUDMode::getFadeInTimeDirect() const {
    using Fn=float (__thiscall*)(X_HUDMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_HUDMode::getFadeOutTimeDirect() const {
    using Fn=float (__thiscall*)(X_HUDMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_HUDMode::isConstructed() const {
    using Fn=bool (__thiscall*)(X_HUDMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
