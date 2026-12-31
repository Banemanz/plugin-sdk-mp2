#include "X_AnimationProperties.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?canLookAt@X_AnimationProperties@@QBE_NI@Z",0x67930,0x0424448b,0xffffffff},
    {"?getAIShootBlendingTime@X_AnimationProperties@@SIMXZ",0x67a10,0xb84405d9,0x0000ffff},
    {"?getAirborneMultiplier@X_AnimationProperties@@QBEMI@Z",0x67860,0x0424448b,0xffffffff},
    {"?getBlendingTime@X_AnimationProperties@@QBEMI@Z",0x67430,0x0424448b,0xffffffff},
    {"?getBlendingType@X_AnimationProperties@@QBEII@Z",0x67420,0x0424448b,0xffffffff},
    {"?getConfusedAnimationIndex@X_AnimationProperties@@SIHXZ",0x679c0,0x000054b8,0xffffffff},
    {"?getCrossfadeTime@X_AnimationProperties@@QBEMI@Z",0x67400,0x0424448b,0xffffffff},
    {"?getKnockBackwardLeftAnimationIndex@X_AnimationProperties@@SIHXZ",0x679f0,0x000057b8,0xffffffff},
    {"?getKnockBackwardRightAnimationIndex@X_AnimationProperties@@SIHXZ",0x67a00,0x000058b8,0xffffffff},
    {"?getKnockForwardLeftAnimationIndex@X_AnimationProperties@@SIHXZ",0x679d0,0x000055b8,0xffffffff},
    {"?getKnockForwardRightAnimationIndex@X_AnimationProperties@@SIHXZ",0x679e0,0x000056b8,0xffffffff},
    {"?isAttackAnimation@X_AnimationProperties@@QBE_NI@Z",0x677c0,0x0424448b,0xffffffff},
    {"?isCustomAnimation@X_AnimationProperties@@SI_NI@Z",0x67940,0x0244f981,0xffffffff},
    {"?isDodgeAnimation@X_AnimationProperties@@QBE_NI@Z",0x67490,0x0424448b,0xffffffff},
    {"?isFallingAnimation@X_AnimationProperties@@QBE_NI@Z",0x67720,0x0424448b,0xffffffff},
    {"?isLandingAnimation@X_AnimationProperties@@QBE_NI@Z",0x67750,0x0424448b,0xffffffff},
    {"?isReloadingAnimation@X_AnimationProperties@@QBE_NI@Z",0x677e0,0x0424448b,0xffffffff},
    {"?isRunningAnimation@X_AnimationProperties@@QBE_NI@Z",0x67460,0x0424448b,0xffffffff},
    {"?isShootDodgeAnimation@X_AnimationProperties@@QBE_NI@Z",0x675e0,0x0424448b,0xffffffff},
    {"?isShootingAnimation@X_AnimationProperties@@QBE_NI@Z",0x67780,0x0424448b,0xffffffff},
    {"?isSubanimation@X_AnimationProperties@@SI_NI@Z",0x67960,0x0366f981,0xffffffff},
    {"?isWeaponDependentAnimation@X_AnimationProperties@@QBE_NI@Z",0x67440,0x0424448b,0xffffffff},
    {"?isWhirlAnimation@X_AnimationProperties@@SI_NI@Z",0x67970,0x743af983,0xffffffff},
};
}
bool X_AnimationProperties::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_AnimationProperties::canLookAt(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
float X_AnimationProperties::getAIShootBlendingTime() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
float X_AnimationProperties::getAirborneMultiplier(unsigned int a0) const {
    using Fn=float (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
float X_AnimationProperties::getBlendingTime(unsigned int a0) const {
    using Fn=float (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
unsigned int X_AnimationProperties::getBlendingType(unsigned int a0) const {
    using Fn=unsigned int (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
int X_AnimationProperties::getConfusedAnimationIndex() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
float X_AnimationProperties::getCrossfadeTime(unsigned int a0) const {
    using Fn=float (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
int X_AnimationProperties::getKnockBackwardLeftAnimationIndex() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))();
}
int X_AnimationProperties::getKnockBackwardRightAnimationIndex() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))();
}
int X_AnimationProperties::getKnockForwardLeftAnimationIndex() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))();
}
int X_AnimationProperties::getKnockForwardRightAnimationIndex() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
bool X_AnimationProperties::isAttackAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
bool X_AnimationProperties::isCustomAnimation(unsigned int a0) {
    using Fn=bool (__fastcall*)(unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(a0);
}
bool X_AnimationProperties::isDodgeAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
bool X_AnimationProperties::isFallingAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
bool X_AnimationProperties::isLandingAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
bool X_AnimationProperties::isReloadingAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
bool X_AnimationProperties::isRunningAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
bool X_AnimationProperties::isShootDodgeAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
bool X_AnimationProperties::isShootingAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
bool X_AnimationProperties::isSubanimation(unsigned int a0) {
    using Fn=bool (__fastcall*)(unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(a0);
}
bool X_AnimationProperties::isWeaponDependentAnimation(unsigned int a0) const {
    using Fn=bool (__thiscall*)(X_AnimationProperties const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
bool X_AnimationProperties::isWhirlAnimation(unsigned int a0) {
    using Fn=bool (__fastcall*)(unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(a0);
}
}
