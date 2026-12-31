#include "X_SharedDBSkin.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?canPlayerSwitchToThisSkin@X_SharedDBSkin@@QBE_NXZ",0x21f60,0x00d4818a,0xffffffff},
    {"?getAimingSpeed@X_SharedDBSkin@@QBEMXZ",0x22160,0x019f81d9,0xffffffff},
    {"?getAirborneSpeed@X_SharedDBSkin@@QBEMXZ",0x21ec0,0x00b581d9,0xffffffff},
    {"?getAnimationContainer@X_SharedDBSkin@@QBEPBVX_SharedDBAnimationContainer@@XZ",0x21ff0,0x014f818b,0xffffffff},
    {"?getCanAbortShootDodgeFrame@X_SharedDBSkin@@QBEHXZ",0x21ee0,0x00bd818b,0xffffffff},
    {"?getCanShootDodgeFrame@X_SharedDBSkin@@QBEHXZ",0x21ed0,0x00b9818b,0xffffffff},
    {"?getCapsuleBottom@X_SharedDBSkin@@QBEMXZ",0x21e90,0x00ac81d9,0xffffffff},
    {"?getCapsuleRadius@X_SharedDBSkin@@QBEMXZ",0x21ea0,0x00b081d9,0xffffffff},
    {"?getCapsuleTop@X_SharedDBSkin@@QBEMXZ",0x21e80,0x00a881d9,0xffffffff},
    {"?getColorVariation@X_SharedDBSkin@@QBEABV?$M_Vector3Template@M@@H@Z",0x220c0,0x0424448b,0xffffffff},
    {"?getColorVariationCount@X_SharedDBSkin@@QBEHXZ",0x220b0,0x0177818b,0xffffffff},
    {"?getFieldOfVision@X_SharedDBSkin@@QBEMXZ",0x221c0,0x01b781d9,0xffffffff},
    {"?getHUDHealthSpriteIndex@X_SharedDBSkin@@QBEHXZ",0x21fe0,0x014b818b,0xffffffff},
    {"?getHeadTurningSpeed@X_SharedDBSkin@@QBEMXZ",0x22170,0x01a381d9,0xffffffff},
    {"?getHealthBonusForKiller@X_SharedDBSkin@@QBEHXZ",0x21f00,0x00c5818b,0xffffffff},
    {"?getHearingGroupRadius@X_SharedDBSkin@@QBEMH@Z",0x22150,0x0424448b,0xffffffff},
    {"?getIdleTimeout@X_SharedDBSkin@@QBEMXZ",0x22140,0x018f81d9,0xffffffff},
    {"?getInitialInaccuracy@X_SharedDBSkin@@QBEMXZ",0x22190,0x01ab81d9,0xffffffff},
    {"?getItemsToCache@X_SharedDBSkin@@QBEHXZ",0x21f80,0x00d6818b,0xffffffff},
    {"?getMaximumHealth@X_SharedDBSkin@@QBEHXZ",0x21ef0,0x00c1818b,0xffffffff},
    {"?getOnDeathMessageCount@X_SharedDBSkin@@QBEHXZ",0x22110,0x0187818b,0xffffffff},
    {"?getOnInitMessageCount@X_SharedDBSkin@@QBEHXZ",0x220e0,0x017f818b,0xffffffff},
    {"?getShootingFrequencyMultiplier@X_SharedDBSkin@@QBEMXZ",0x21f30,0x00ce81d9,0xffffffff},
    {"?getShootingTarget@X_SharedDBSkin@@QBEPBVX_SharedDBShootingTarget@@H@Z",0x22010,0x0157818b,0xffffffff},
    {"?getShootingTargetCount@X_SharedDBSkin@@QBEHXZ",0x22000,0x0153818b,0xffffffff},
    {"?getSlowMotionBonusForKiller@X_SharedDBSkin@@QBEMXZ",0x21f10,0x00c981d9,0xffffffff},
    {"?getStabilizationTime@X_SharedDBSkin@@QBEMXZ",0x221b0,0x01b381d9,0xffffffff},
    {"?getStableInaccuracy@X_SharedDBSkin@@QBEMXZ",0x221a0,0x01af81d9,0xffffffff},
    {"?getTextureAnimationCount@X_SharedDBSkin@@QBEHXZ",0x22070,0x016b818b,0xffffffff},
    {"?getTextureAnimationGroupIndex@X_SharedDBSkin@@QBEHH@Z",0x220a0,0x0173818b,0xffffffff},
    {"?getTextureSetCount@X_SharedDBSkin@@QBEHXZ",0x22040,0x0163818b,0xffffffff},
    {"?getTriggerHappinessAngle@X_SharedDBSkin@@QBEMXZ",0x22180,0x01a781d9,0xffffffff},
    {"?getVoiceEvent@X_SharedDBSkin@@QBEPBVX_SharedDBVoiceEvent@@H@Z",0x22030,0x015f818b,0xffffffff},
    {"?getVoiceEventCount@X_SharedDBSkin@@QBEHXZ",0x22020,0x015b818b,0xffffffff},
    {"?isAutoAimTarget@X_SharedDBSkin@@QBE_NXZ",0x21f20,0x00cd818a,0xffffffff},
    {"?isConstructed@X_SharedDBSkin@@QBE_NXZ",0x21e60,0x01bb818a,0xffffffff},
    {"?accessAnimationContainer@X_SharedDBSkin@@QAEPAVX_SharedDBAnimationContainer@@XZ",0x21ff0,0x014f818b,0xffffffff},
    {"?accessShootingTarget@X_SharedDBSkin@@QBEPAVX_SharedDBShootingTarget@@H@Z",0x22010,0x0157818b,0xffffffff},
    {"?areDynamicShadowEnabled@X_SharedDBSkin@@QBE_NXZ",0x21f50,0x00d3818a,0xffffffff},
    {"?areShadowsEnabled@X_SharedDBSkin@@QBE_NXZ",0x21f40,0x00d2818a,0xffffffff},
    {"?setCharacterVariations@X_SharedDBSkin@@SIXH@Z",0x22270,0xe8600d89,0x0000ffff},
    {"?usesAlternativeCamera@X_SharedDBSkin@@QBE_NXZ",0x21fd0,0x014a818a,0xffffffff},
};
}
bool X_SharedDBSkin::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SharedDBSkin::canPlayerSwitchToThisSkin() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBSkin::getAimingSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBSkin::getAirborneSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_SharedDBAnimationContainer const * X_SharedDBSkin::getAnimationContainer() const {
    using Fn=X_SharedDBAnimationContainer const * (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_SharedDBSkin::getCanAbortShootDodgeFrame() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_SharedDBSkin::getCanShootDodgeFrame() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_SharedDBSkin::getCapsuleBottom() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_SharedDBSkin::getCapsuleRadius() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_SharedDBSkin::getCapsuleTop() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
M_Vector3Template<float> const & X_SharedDBSkin::getColorVariation(int a0) const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_SharedDBSkin const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
int X_SharedDBSkin::getColorVariationCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_SharedDBSkin::getFieldOfVision() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
int X_SharedDBSkin::getHUDHealthSpriteIndex() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float X_SharedDBSkin::getHeadTurningSpeed() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
int X_SharedDBSkin::getHealthBonusForKiller() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
float X_SharedDBSkin::getHearingGroupRadius(int a0) const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
float X_SharedDBSkin::getIdleTimeout() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
float X_SharedDBSkin::getInitialInaccuracy() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
int X_SharedDBSkin::getItemsToCache() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
int X_SharedDBSkin::getMaximumHealth() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
int X_SharedDBSkin::getOnDeathMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
int X_SharedDBSkin::getOnInitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
float X_SharedDBSkin::getShootingFrequencyMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
X_SharedDBShootingTarget const * X_SharedDBSkin::getShootingTarget(int a0) const {
    using Fn=X_SharedDBShootingTarget const * (__thiscall*)(X_SharedDBSkin const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this, a0);
}
int X_SharedDBSkin::getShootingTargetCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
float X_SharedDBSkin::getSlowMotionBonusForKiller() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
float X_SharedDBSkin::getStabilizationTime() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
float X_SharedDBSkin::getStableInaccuracy() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
int X_SharedDBSkin::getTextureAnimationCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
int X_SharedDBSkin::getTextureAnimationGroupIndex(int a0) const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this, a0);
}
int X_SharedDBSkin::getTextureSetCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this);
}
float X_SharedDBSkin::getTriggerHappinessAngle() const {
    using Fn=float (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))(this);
}
X_SharedDBVoiceEvent const * X_SharedDBSkin::getVoiceEvent(int a0) const {
    using Fn=X_SharedDBVoiceEvent const * (__thiscall*)(X_SharedDBSkin const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))(this, a0);
}
int X_SharedDBSkin::getVoiceEventCount() const {
    using Fn=int (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this);
}
bool X_SharedDBSkin::isAutoAimTarget() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this);
}
bool X_SharedDBSkin::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this);
}
X_SharedDBAnimationContainer * X_SharedDBSkin::accessAnimationContainer() {
    using Fn=X_SharedDBAnimationContainer * (__thiscall*)(X_SharedDBSkin*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this);
}
X_SharedDBShootingTarget * X_SharedDBSkin::accessShootingTarget(int a0) const {
    using Fn=X_SharedDBShootingTarget * (__thiscall*)(X_SharedDBSkin const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this, a0);
}
bool X_SharedDBSkin::areDynamicShadowEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))(this);
}
bool X_SharedDBSkin::areShadowsEnabled() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(this);
}
void X_SharedDBSkin::setCharacterVariations(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(a0);
}
bool X_SharedDBSkin::usesAlternativeCamera() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkin const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[41]))(this);
}
}
