#include "X_GlobalSlowMotionSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getEfficiencyDecreaseDelayAfterKill@X_GlobalSlowMotionSettings@@QBEMXZ",0xfa90,0xc32841d9,0xffffffff},
    {"?getEfficiencyDecreaseSpeed@X_GlobalSlowMotionSettings@@QBEMXZ",0x10710,0xc32c41d9,0xffffffff},
    {"?getEfficiencyIncreaseBlendTime@X_GlobalSlowMotionSettings@@QBEMXZ",0xfae0,0xc34441d9,0xffffffff},
    {"?getEfficiencyIncreasePerKill@X_GlobalSlowMotionSettings@@QBEMXZ",0xfa80,0xc32441d9,0xffffffff},
    {"?getHeartbeatSoundInterval@X_GlobalSlowMotionSettings@@QBEMXZ",0xfa70,0xc32041d9,0xffffffff},
    {"?getInBlendTime@X_GlobalSlowMotionSettings@@QBEMXZ",0xfac0,0xc33c41d9,0xffffffff},
    {"?getMaxEfficiencyGameSpeedMultiplier@X_GlobalSlowMotionSettings@@QBEMXZ",0xfaa0,0xc33441d9,0xffffffff},
    {"?getMaxEfficiencyPlayerTimeMultiplier@X_GlobalSlowMotionSettings@@QBEMXZ",0xfab0,0xc33841d9,0xffffffff},
    {"?getMinEfficiencyGameSpeedMultiplier@X_GlobalSlowMotionSettings@@QBEMXZ",0x10720,0xc33041d9,0xffffffff},
    {"?getMusicVolume@X_GlobalSlowMotionSettings@@QBEMXZ",0x16ce0,0xc31841d9,0xffffffff},
    {"?getMusicVolumeFadeTime@X_GlobalSlowMotionSettings@@QBEMXZ",0xfa60,0xc31c41d9,0xffffffff},
    {"?getOutBlendTime@X_GlobalSlowMotionSettings@@QBEMXZ",0xfad0,0xc34041d9,0xffffffff},
    {"?getRegenerationTime@X_GlobalSlowMotionSettings@@QBEMXZ",0x106f0,0xc30c41d9,0xffffffff},
    {"?getShootDodgePenalty@X_GlobalSlowMotionSettings@@QBEMXZ",0x16cc0,0xc31041d9,0xffffffff},
    {"?getShootDodgeThreshold@X_GlobalSlowMotionSettings@@QBEMXZ",0x16cd0,0xc31441d9,0xffffffff},
    {"?getSlowMotionTime@X_GlobalSlowMotionSettings@@QBEMXZ",0x106e0,0xc30841d9,0xffffffff},
    {"?getThreshold@X_GlobalSlowMotionSettings@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?getTurnOffPenalty@X_GlobalSlowMotionSettings@@QBEMXZ",0x106d0,0xc30441d9,0xffffffff},
    {"?isConstructed@X_GlobalSlowMotionSettings@@QBE_NXZ",0x16cb0,0x008c818a,0xffffffff},
};
}
bool X_GlobalSlowMotionSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalSlowMotionSettings::getEfficiencyDecreaseDelayAfterKill() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalSlowMotionSettings::getEfficiencyDecreaseSpeed() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_GlobalSlowMotionSettings::getEfficiencyIncreaseBlendTime() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_GlobalSlowMotionSettings::getEfficiencyIncreasePerKill() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_GlobalSlowMotionSettings::getHeartbeatSoundInterval() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_GlobalSlowMotionSettings::getInBlendTime() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_GlobalSlowMotionSettings::getMaxEfficiencyGameSpeedMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_GlobalSlowMotionSettings::getMaxEfficiencyPlayerTimeMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_GlobalSlowMotionSettings::getMinEfficiencyGameSpeedMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_GlobalSlowMotionSettings::getMusicVolume() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float X_GlobalSlowMotionSettings::getMusicVolumeFadeTime() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_GlobalSlowMotionSettings::getOutBlendTime() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
float X_GlobalSlowMotionSettings::getRegenerationTime() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float X_GlobalSlowMotionSettings::getShootDodgePenalty() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float X_GlobalSlowMotionSettings::getShootDodgeThreshold() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
float X_GlobalSlowMotionSettings::getSlowMotionTime() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
float X_GlobalSlowMotionSettings::getThreshold() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
float X_GlobalSlowMotionSettings::getTurnOffPenalty() const {
    using Fn=float (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
bool X_GlobalSlowMotionSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalSlowMotionSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
}
