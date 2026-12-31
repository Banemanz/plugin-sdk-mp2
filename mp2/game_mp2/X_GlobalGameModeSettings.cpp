#include "X_GlobalGameModeSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getFadeInTimeFromGraphicNovelMode@X_GlobalGameModeSettings@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?getFadeOutTimeToGraphicNovelMode@X_GlobalGameModeSettings@@QBEMXZ",0x106d0,0xc30441d9,0xffffffff},
    {"?getMaximumSubtitleShowTime@X_GlobalGameModeSettings@@QBEMXZ",0x132a0,0x009881d9,0xffffffff},
    {"?getPhysicalUpdateOnLevelLoad@X_GlobalGameModeSettings@@QBEMXZ",0x132b0,0x009c81d9,0xffffffff},
    {"?getShowBulletTimeTipIfUsedLessThan@X_GlobalGameModeSettings@@QBEHXZ",0x13280,0xc30c418b,0xffffffff},
    {"?getShowShootDodgeTipIfUsedLessThan@X_GlobalGameModeSettings@@QBEHXZ",0x12fc0,0xc308418b,0xffffffff},
    {"?getTimedModeBeepInterval@X_GlobalGameModeSettings@@QBEMXZ",0x16cd0,0xc31441d9,0xffffffff},
    {"?getTimedModeBeepTime@X_GlobalGameModeSettings@@QBEMXZ",0x16cc0,0xc31041d9,0xffffffff},
    {"?isConstructed@X_GlobalGameModeSettings@@QBE_NXZ",0x131f0,0x00a0818a,0xffffffff},
};
}
bool X_GlobalGameModeSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalGameModeSettings::getFadeInTimeFromGraphicNovelMode() const {
    using Fn=float (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalGameModeSettings::getFadeOutTimeToGraphicNovelMode() const {
    using Fn=float (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_GlobalGameModeSettings::getMaximumSubtitleShowTime() const {
    using Fn=float (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_GlobalGameModeSettings::getPhysicalUpdateOnLevelLoad() const {
    using Fn=float (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_GlobalGameModeSettings::getShowBulletTimeTipIfUsedLessThan() const {
    using Fn=int (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_GlobalGameModeSettings::getShowShootDodgeTipIfUsedLessThan() const {
    using Fn=int (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_GlobalGameModeSettings::getTimedModeBeepInterval() const {
    using Fn=float (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_GlobalGameModeSettings::getTimedModeBeepTime() const {
    using Fn=float (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_GlobalGameModeSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalGameModeSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
}
