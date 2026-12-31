#include "X_GlobalLoadingScreenSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getProgressBarHeight@X_GlobalLoadingScreenSettings@@QBEMXZ",0xfae0,0xc34441d9,0xffffffff},
    {"?getProgressBarScreenX@X_GlobalLoadingScreenSettings@@QBEMXZ",0xfab0,0xc33841d9,0xffffffff},
    {"?getProgressBarScreenY@X_GlobalLoadingScreenSettings@@QBEMXZ",0xfac0,0xc33c41d9,0xffffffff},
    {"?getProgressBarWidth@X_GlobalLoadingScreenSettings@@QBEMXZ",0xfad0,0xc34041d9,0xffffffff},
    {"?isConstructed@X_GlobalLoadingScreenSettings@@QBE_NXZ",0x13ed0,0x0080818a,0xffffffff},
};
}
bool X_GlobalLoadingScreenSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalLoadingScreenSettings::getProgressBarHeight() const {
    using Fn=float (__thiscall*)(X_GlobalLoadingScreenSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalLoadingScreenSettings::getProgressBarScreenX() const {
    using Fn=float (__thiscall*)(X_GlobalLoadingScreenSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_GlobalLoadingScreenSettings::getProgressBarScreenY() const {
    using Fn=float (__thiscall*)(X_GlobalLoadingScreenSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_GlobalLoadingScreenSettings::getProgressBarWidth() const {
    using Fn=float (__thiscall*)(X_GlobalLoadingScreenSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_GlobalLoadingScreenSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalLoadingScreenSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
