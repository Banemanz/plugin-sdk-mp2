#include "X_DifficultyLevelContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getAmmoFoundMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaea0,0xfffbabe8,0xffffffff},
    {"?getAutoAimCapsuleHeightMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaec0,0xfffb8be8,0xffffffff},
    {"?getAutoAimCapsuleRadiusMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaeb0,0xfffb9be8,0xffffffff},
    {"?getAutoHealHealthIncreasePerSecond@X_DifficultyLevelContainer@@QBEMXZ",0xfae60,0x0129818b,0xffffffff},
    {"?getAutoHealLevel@X_DifficultyLevelContainer@@QBEMXZ",0xfae20,0x0129818b,0xffffffff},
    {"?getBulletTimeGainedPerKillMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaf30,0xfffb1be8,0xffffffff},
    {"?getDeathFrequency@X_DifficultyLevelContainer@@QBEMXZ",0xfad20,0x0129818b,0xffffffff},
    {"?getDefaultDifficultyLevel@X_DifficultyLevelContainer@@QBEHXZ",0xfaca0,0x0129818b,0xffffffff},
    {"?getDifficultyLevel@X_DifficultyLevelContainer@@QBEHXZ",0xfac50,0x0125818b,0xffffffff},
    {"?getDifficultyLevelCount@X_DifficultyLevelContainer@@QBEHXZ",0xfac60,0x0129818b,0xffffffff},
    {"?getDifficultyLevelDecreasePerDeath@X_DifficultyLevelContainer@@QBEMXZ",0xfade0,0x0129818b,0xffffffff},
    {"?getDifficultyLevelIncreasePerKill@X_DifficultyLevelContainer@@QBEMXZ",0xfada0,0x0129818b,0xffffffff},
    {"?getFrequentDeaths@X_DifficultyLevelContainer@@QBEHXZ",0xfad60,0x0129818b,0xffffffff},
    {"?getHealthGainedFromPainkiller@X_DifficultyLevelContainer@@QBEMXZ",0xfaf40,0xfffb0be8,0xffffffff},
    {"?getHealthGainedImmediately@X_DifficultyLevelContainer@@QBEMXZ",0xfaf20,0xfffb2be8,0xffffffff},
    {"?getHealthRegenerateMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaed0,0xfffb7be8,0xffffffff},
    {"?getInitialInaccuracyMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaf50,0xfffafbe8,0xffffffff},
    {"?getSaveGameLimit@X_DifficultyLevelContainer@@QBEHXZ",0xfaee0,0x0129818b,0xffffffff},
    {"?getStableInaccuracyMultiplier@X_DifficultyLevelContainer@@QBEMXZ",0xfaf60,0xfffaebe8,0xffffffff},
    {"?getTimedModeEnemyTimeBonus@X_DifficultyLevelContainer@@QBEMXZ",0xfad10,0x013181d9,0xffffffff},
    {"?getTimedModePlayTime@X_DifficultyLevelContainer@@QBEMXZ",0xfacf0,0x012d81d9,0xffffffff},
    {"?isConstructed@X_DifficultyLevelContainer@@QBE_NXZ",0x65850,0xc304418a,0xffffffff},
    {"?setDifficultyLevel@X_DifficultyLevelContainer@@QAEXH@Z",0xfac40,0x0424448b,0xffffffff},
    {"?setTimedModeEnemyTimeBonus@X_DifficultyLevelContainer@@QAEXM@Z",0xfad00,0x0424448b,0xffffffff},
    {"?setTimedModePlayTime@X_DifficultyLevelContainer@@QAEXM@Z",0xface0,0x0424448b,0xffffffff},
    {"?getValidGameLevelStrings@X_DifficultyLevelContainer@@QBEPBDXZ",0xfab40,0x125cdcb8,0x000000ff},
};
}
bool X_DifficultyLevelContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_DifficultyLevelContainer::getAmmoFoundMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_DifficultyLevelContainer::getAutoAimCapsuleHeightMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_DifficultyLevelContainer::getAutoAimCapsuleRadiusMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_DifficultyLevelContainer::getAutoHealHealthIncreasePerSecond() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_DifficultyLevelContainer::getAutoHealLevel() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_DifficultyLevelContainer::getBulletTimeGainedPerKillMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_DifficultyLevelContainer::getDeathFrequency() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_DifficultyLevelContainer::getDefaultDifficultyLevel() const {
    using Fn=int (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_DifficultyLevelContainer::getDifficultyLevel() const {
    using Fn=int (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
int X_DifficultyLevelContainer::getDifficultyLevelCount() const {
    using Fn=int (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float X_DifficultyLevelContainer::getDifficultyLevelDecreasePerDeath() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_DifficultyLevelContainer::getDifficultyLevelIncreasePerKill() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
int X_DifficultyLevelContainer::getFrequentDeaths() const {
    using Fn=int (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float X_DifficultyLevelContainer::getHealthGainedFromPainkiller() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float X_DifficultyLevelContainer::getHealthGainedImmediately() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
float X_DifficultyLevelContainer::getHealthRegenerateMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
float X_DifficultyLevelContainer::getInitialInaccuracyMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
int X_DifficultyLevelContainer::getSaveGameLimit() const {
    using Fn=int (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
float X_DifficultyLevelContainer::getStableInaccuracyMultiplier() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
float X_DifficultyLevelContainer::getTimedModeEnemyTimeBonus() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
float X_DifficultyLevelContainer::getTimedModePlayTime() const {
    using Fn=float (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
bool X_DifficultyLevelContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
void X_DifficultyLevelContainer::setDifficultyLevel(int a0) {
    using Fn=void (__thiscall*)(X_DifficultyLevelContainer*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this, a0);
}
void X_DifficultyLevelContainer::setTimedModeEnemyTimeBonus(float a0) {
    using Fn=void (__thiscall*)(X_DifficultyLevelContainer*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this, a0);
}
void X_DifficultyLevelContainer::setTimedModePlayTime(float a0) {
    using Fn=void (__thiscall*)(X_DifficultyLevelContainer*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this, a0);
}
char const * X_DifficultyLevelContainer::getValidGameLevelStrings() const {
    using Fn=char const * (__thiscall*)(X_DifficultyLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
}
