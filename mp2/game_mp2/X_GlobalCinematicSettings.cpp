#include "X_GlobalCinematicSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?get2DSoundMinimumPitchMultiplier@X_GlobalCinematicSettings@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?get3DSoundMinimumPitchMultiplier@X_GlobalCinematicSettings@@QBEMXZ",0x106d0,0xc30441d9,0xffffffff},
    {"?getMusicMinimumPitchMultiplier@X_GlobalCinematicSettings@@QBEMXZ",0x106e0,0xc30841d9,0xffffffff},
    {"?getSkipEstimateLength@X_GlobalCinematicSettings@@QBEMXZ",0x10710,0xc32c41d9,0xffffffff},
    {"?getSkipStartBlock@X_GlobalCinematicSettings@@QBEMXZ",0x10720,0xc33041d9,0xffffffff},
    {"?getWideScreenMultiplier@X_GlobalCinematicSettings@@QBEMXZ",0x106f0,0xc30c41d9,0xffffffff},
    {"?isConstructed@X_GlobalCinematicSettings@@QBE_NXZ",0x106c0,0xc334418a,0xffffffff},
};
}
bool X_GlobalCinematicSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalCinematicSettings::get2DSoundMinimumPitchMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalCinematicSettings::get3DSoundMinimumPitchMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_GlobalCinematicSettings::getMusicMinimumPitchMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_GlobalCinematicSettings::getSkipEstimateLength() const {
    using Fn=float (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_GlobalCinematicSettings::getSkipStartBlock() const {
    using Fn=float (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_GlobalCinematicSettings::getWideScreenMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_GlobalCinematicSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalCinematicSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
