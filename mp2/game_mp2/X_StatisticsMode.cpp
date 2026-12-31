#include "X_StatisticsMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_BasicModesMFC.dll",0x3f8fde00,0x50000};
constexpr plugin::Binding bindings[]={
    {"?getFadeInTime@X_StatisticsMode@@UBEMXZ",0xaa90,0xf98005d9,0x0000ffff},
    {"?getFadeOutTime@X_StatisticsMode@@UBEMXZ",0xaa90,0xf98005d9,0x0000ffff},
    {"?isConstructed@X_StatisticsMode@@QBE_NXZ",0x20f10,0x00a8818a,0xffffffff},
};
}
bool X_StatisticsMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_StatisticsMode::getFadeInTimeDirect() const {
    using Fn=float (__thiscall*)(X_StatisticsMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_StatisticsMode::getFadeOutTimeDirect() const {
    using Fn=float (__thiscall*)(X_StatisticsMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_StatisticsMode::isConstructed() const {
    using Fn=bool (__thiscall*)(X_StatisticsMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
