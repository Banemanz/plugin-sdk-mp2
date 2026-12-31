#include "X_CharacterProperties.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?enableShadow@X_CharacterProperties@@QAEX_N@Z",0x560b0,0x0424448a,0xffffffff},
    {"?getAimAngle@X_CharacterProperties@@QBEMXZ",0x559b0,0xc30e41d9,0xffffffff},
    {"?getColorVariation@X_CharacterProperties@@QBEABV?$M_Vector3Template@M@@XZ",0x560a0,0x00e8818d,0xffffffff},
    {"?getCrouchingRatio@X_CharacterProperties@@QBEMXZ",0x55d30,0xc37741d9,0xffffffff},
    {"?getCurrentWeapon@X_CharacterProperties@@QBEHXZ",0x55a00,0x0092818b,0xffffffff},
    {"?getHealth@X_CharacterProperties@@QBEMXZ",0x55c80,0x00a881d9,0xffffffff},
    {"?getImpactDirection@X_CharacterProperties@@QBEABV?$M_Vector3Template@M@@XZ",0x55ea0,0x00bd818d,0xffffffff},
    {"?getImpactPosition@X_CharacterProperties@@QBEABV?$M_Vector3Template@M@@XZ",0x55f20,0x00c9818d,0xffffffff},
    {"?getNextWeapon@X_CharacterProperties@@QBEHXZ",0x55a20,0x0096818b,0xffffffff},
    {"?getShootDodgingRatio@X_CharacterProperties@@QBEMXZ",0x55bf0,0xc36e41d9,0xffffffff},
    {"?isAIActive@X_CharacterProperties@@QBE_NXZ",0x55d80,0x00b1818a,0xffffffff},
    {"?isAirborne@X_CharacterProperties@@QBE_NXZ",0x558d0,0xc342418a,0xffffffff},
    {"?isFalling@X_CharacterProperties@@QBE_NXZ",0x558f0,0xc343418a,0xffffffff},
    {"?isRagdollActive@X_CharacterProperties@@QBE_NXZ",0x56040,0x00e6818a,0xffffffff},
    {"?isReloading@X_CharacterProperties@@QBE_NXZ",0x9e9d0,0xc308418a,0xffffffff},
    {"?isShadowEnabled@X_CharacterProperties@@QBE_NXZ",0x560c0,0x00f4818a,0xffffffff},
    {"?isShootDodging@X_CharacterProperties@@QBE_NXZ",0x55b90,0xc349418a,0xffffffff},
    {"?isShooting@X_CharacterProperties@@QBE_NXZ",0x55ac0,0x00a7818a,0xffffffff},
    {"?setAimAngle@X_CharacterProperties@@QAEXM@Z",0x559c0,0x0424448b,0xffffffff},
    {"?setColorVariation@X_CharacterProperties@@QAEXABV?$M_Vector3Template@M@@@Z",0x56080,0x0424448b,0xffffffff},
    {"?setCrouchingRatio@X_CharacterProperties@@QAEXM@Z",0x55d40,0x0424448b,0xffffffff},
    {"?setHealth@X_CharacterProperties@@QAEXM@Z",0x55c70,0x0424448b,0xffffffff},
    {"?usingBulletTime@X_CharacterProperties@@QBE_NXZ",0x55fa0,0x00db818a,0xffffffff},
    {"?canCrossfadeToShootDodge@X_CharacterProperties@@QBE_NXZ",0x55b40,0xc347418a,0xffffffff},
    {"?canEndShootDodge@X_CharacterProperties@@QBE_NXZ",0x77b70,0xc348418a,0xffffffff},
    {"?canShootDodgeWithCurrentWeapon@X_CharacterProperties@@QBE_NXZ",0x55b20,0xc346418a,0xffffffff},
    {"?cantPerformShootDodge@X_CharacterProperties@@QBE_NXZ",0x55c50,0xc374418a,0xffffffff},
    {"?getCanLookAt@X_CharacterProperties@@QBE_NXZ",0x55d10,0xc376418a,0xffffffff},
    {"?getCanUse@X_CharacterProperties@@QBE_NXZ",0xe30c0,0xc375418a,0xffffffff},
    {"?getCrosshairCollidesToMe@X_CharacterProperties@@QBE_NXZ",0x56000,0x00e4818a,0xffffffff},
    {"?getCurrentSecondaryWeapon@X_CharacterProperties@@QBEHXZ",0x55a40,0x009a818b,0xffffffff},
    {"?getDamageFlashHitPoints@X_CharacterProperties@@QBEMXZ",0x55fc0,0x00dc81d9,0xffffffff},
    {"?getDamageType@X_CharacterProperties@@QBEHXZ",0x55fe0,0x00e0818b,0xffffffff},
    {"?getDeathAnim@X_CharacterProperties@@QBEHXZ",0x55e70,0x00b9818b,0xffffffff},
    {"?getHearingGroup@X_CharacterProperties@@QBE_NH@Z",0x55de0,0x0424448b,0xffffffff},
    {"?getHearingGroupCount@X_CharacterProperties@@QBEHXZ",0x55df0,0x000003b8,0xffffffff},
    {"?getIdleAnimation@X_CharacterProperties@@QBEHXZ",0x55e30,0x00b4818b,0xffffffff},
    {"?getInstantAnimationIndex@X_CharacterProperties@@QBEHXZ",0x55cc0,0xc37f418b,0xffffffff},
    {"?getLastKnockDirection@X_CharacterProperties@@QBEABV?$M_Vector3Template@M@@XZ",0x55ce0,0x0083818d,0xffffffff},
    {"?getMeleeWeapon@X_CharacterProperties@@QBEHXZ",0x55a80,0x00a2818b,0xffffffff},
    {"?getPlayLandingAnimation@X_CharacterProperties@@QBE_NXZ",0x55910,0xc344418a,0xffffffff},
    {"?getSecondaryWeaponInUse@X_CharacterProperties@@QBEHXZ",0x55a60,0x009e818b,0xffffffff},
    {"?getSelectedWeaponID@X_CharacterProperties@@QBEHXZ",0x55f40,0x00d5818b,0xffffffff},
    {"?getShootDodgeAnimationIndex@X_CharacterProperties@@QBEIH@Z",0x55bb0,0x0424448b,0xffffffff},
    {"?getShootDodgeFacingDirection@X_CharacterProperties@@QBEMXZ",0x55bd0,0xc36a41d9,0xffffffff},
    {"?getShootingFrequencyMultiplier@X_CharacterProperties@@QBEMXZ",0x55d50,0x00ad81d9,0xffffffff},
    {"?getTransform@X_CharacterProperties@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x559d0,0xc312418d,0xffffffff},
    {"?getUseAnimationIndex@X_CharacterProperties@@QBEHXZ",0x55ca0,0xc37b418b,0xffffffff},
    {"?hasAnimationEnded@X_CharacterProperties@@QBE_NXZ",0x55980,0xc30a418a,0xffffffff},
    {"?hasBulletTimeLeftToShootDodge@X_CharacterProperties@@QBE_NXZ",0x55c10,0xc372418a,0xffffffff},
    {"?hasShootDodged@X_CharacterProperties@@QBE_NXZ",0x55c30,0xc373418a,0xffffffff},
    {"?hasWeaponChanged@X_CharacterProperties@@QBE_NXZ",0x559e0,0x0091818a,0xffffffff},
    {"?isAlerted@X_CharacterProperties@@QBE_NXZ",0xa6020,0xc309418a,0xffffffff},
    {"?isConstructed@X_CharacterProperties@@QBE_NXZ",0x875d0,0xccc3018a,0xffffffff},
    {"?isDodging@X_CharacterProperties@@QBE_NXZ",0x55b70,0xc345418a,0xffffffff},
    {"?isDying@X_CharacterProperties@@QBE_NXZ",0x55960,0xc307418a,0xffffffff},
    {"?isGettingDamage@X_CharacterProperties@@QBE_NXZ",0x65850,0xc304418a,0xffffffff},
    {"?isGettingDamageFromAlly@X_CharacterProperties@@QBE_NXZ",0x62060,0xc305418a,0xffffffff},
    {"?isIdleAnimationLooping@X_CharacterProperties@@QBE_NXZ",0x55e50,0x00b8818a,0xffffffff},
    {"?isInCombat@X_CharacterProperties@@QBE_NXZ",0x558c0,0xc30b418a,0xffffffff},
    {"?isPrimaryAiming@X_CharacterProperties@@QBE_NXZ",0xa6620,0xc30c418a,0xffffffff},
    {"?isSecondaryAiming@X_CharacterProperties@@QBE_NXZ",0x55990,0xc30d418a,0xffffffff},
    {"?isTakingAim@X_CharacterProperties@@QBE_NXZ",0x55da0,0x00b2818a,0xffffffff},
    {"?isUpdateRequired@X_CharacterProperties@@QBE_NXZ",0x55e10,0x00b3818a,0xffffffff},
    {"?setAIActive@X_CharacterProperties@@QAEX_N@Z",0x55d70,0x0424448a,0xffffffff},
    {"?setCanLookAt@X_CharacterProperties@@QAEX_N@Z",0x55d20,0x0424448a,0xffffffff},
    {"?setCanUse@X_CharacterProperties@@QAEX_N@Z",0x55c90,0x0424448a,0xffffffff},
    {"?setHearingGroup@X_CharacterProperties@@QAEXH_N@Z",0x55dd0,0x0824448a,0xffffffff},
    {"?setIdleAnimation@X_CharacterProperties@@QAEXH@Z",0x55e20,0x0424448b,0xffffffff},
    {"?setIdleAnimationLooping@X_CharacterProperties@@QAEX_N@Z",0x55e40,0x0424448a,0xffffffff},
    {"?setInstantAnimationIndex@X_CharacterProperties@@QAEXH@Z",0x55cd0,0x0424448b,0xffffffff},
    {"?setShootDodgingRatio@X_CharacterProperties@@QAEXM@Z",0x55c00,0x0424448b,0xffffffff},
    {"?setShootingFrequencyMultiplier@X_CharacterProperties@@QAEXM@Z",0x55d60,0x0424448b,0xffffffff},
    {"?setUseAnimationIndex@X_CharacterProperties@@QAEXH@Z",0x55cb0,0x0424448b,0xffffffff},
    {"?setUseHighShootDodge@X_CharacterProperties@@QAEX_N@Z",0x55f70,0x0424448a,0xffffffff},
    {"?setUsingBulletTime@X_CharacterProperties@@QAEX_N@Z",0x55f90,0x0424448a,0xffffffff},
    {"?setAirborne@X_CharacterProperties@@QAEX_N@Z",0x558e0,0x0424448a,0xffffffff},
    {"?setAlerted@X_CharacterProperties@@QAEX_N@Z",0xa66b0,0x0424448a,0xffffffff},
    {"?setAnimationEnded@X_CharacterProperties@@QAEX_N@Z",0xa6670,0x0424448a,0xffffffff},
    {"?setBeingPushed@X_CharacterProperties@@QAEX_N@Z",0x55f50,0x0424448a,0xffffffff},
    {"?setCanCrossfadeToShootDodge@X_CharacterProperties@@QAEX_N@Z",0x55b50,0x0424448a,0xffffffff},
    {"?setCanEndShootDodge@X_CharacterProperties@@QAEX_N@Z",0x55b60,0x0424448a,0xffffffff},
    {"?setCanShootDodgeWithCurrentWeapon@X_CharacterProperties@@QAEX_N@Z",0x55b30,0x0424448a,0xffffffff},
    {"?setCantPerformShootDodge@X_CharacterProperties@@QAEX_N@Z",0x55c60,0x0424448a,0xffffffff},
    {"?setCombat@X_CharacterProperties@@QAEX_N@Z",0xa66c0,0x0424448a,0xffffffff},
    {"?setCrosshairCollidesToMe@X_CharacterProperties@@QAEX_N@Z",0x55ff0,0x0424448a,0xffffffff},
    {"?setCurrentSecondaryWeapon@X_CharacterProperties@@QAEXH@Z",0x55a50,0x0424448b,0xffffffff},
    {"?setCurrentWeapon@X_CharacterProperties@@QAEXH@Z",0x55a10,0x0424448b,0xffffffff},
    {"?setDamageFlashHitPoints@X_CharacterProperties@@QAEXM@Z",0x55fb0,0x0424448b,0xffffffff},
    {"?setDamageType@X_CharacterProperties@@QAEXH@Z",0x55fd0,0x0424448b,0xffffffff},
    {"?setDeathAnim@X_CharacterProperties@@QAEXH@Z",0x55e60,0x0424448b,0xffffffff},
    {"?setDodging@X_CharacterProperties@@QAEX_N@Z",0x55b80,0x0424448a,0xffffffff},
    {"?setDying@X_CharacterProperties@@QAEX_N@Z",0x55970,0x0424448a,0xffffffff},
    {"?setFalling@X_CharacterProperties@@QAEX_N@Z",0x55900,0x0424448a,0xffffffff},
    {"?setForceNextAnimationWithoutBlend@X_CharacterProperties@@QAEX_N@Z",0x56010,0x0424448a,0xffffffff},
    {"?setGettingDamage@X_CharacterProperties@@QAEX_N@Z",0x55940,0x0424448a,0xffffffff},
    {"?setGettingDamageFromAlly@X_CharacterProperties@@QAEX_N@Z",0x55950,0x0424448a,0xffffffff},
    {"?setHasBulletTimeLeftToShootDodge@X_CharacterProperties@@QAEX_N@Z",0x55c20,0x0424448a,0xffffffff},
    {"?setHasShootDodged@X_CharacterProperties@@QAEX_N@Z",0x55c40,0x0424448a,0xffffffff},
    {"?setImpactDirection@X_CharacterProperties@@QAEXABV?$M_Vector3Template@M@@@Z",0x55e80,0x0424448b,0xffffffff},
    {"?setImpactPosition@X_CharacterProperties@@QAEXABV?$M_Vector3Template@M@@@Z",0x55f00,0x0424448b,0xffffffff},
    {"?setIsShooting@X_CharacterProperties@@QAEX_N@Z",0x55ad0,0x0424448a,0xffffffff},
    {"?setKilledAnEnemy@X_CharacterProperties@@QAEX_N@Z",0x56060,0x0424448a,0xffffffff},
    {"?setLastKnockDirection@X_CharacterProperties@@QAEXABV?$M_Vector3Template@M@@@Z",0x55cf0,0x0424448b,0xffffffff},
    {"?setMeleeWeapon@X_CharacterProperties@@QAEXH@Z",0x55a90,0x0424448b,0xffffffff},
    {"?setNextWeapon@X_CharacterProperties@@QAEXH@Z",0x55a30,0x0424448b,0xffffffff},
    {"?setPlayGettingDamageAnimation@X_CharacterProperties@@QAEX_N@Z",0x55930,0x0424448a,0xffffffff},
    {"?setPlayLandingAnimation@X_CharacterProperties@@QAEX_N@Z",0x55920,0x0424448a,0xffffffff},
    {"?setPrimaryAiming@X_CharacterProperties@@QAEX_N@Z",0x7b740,0x0424448a,0xffffffff},
    {"?setRagdollActive@X_CharacterProperties@@QAEX_N@Z",0x56030,0x0424448a,0xffffffff},
    {"?setReloading@X_CharacterProperties@@QAEX_N@Z",0xa66a0,0x0424448a,0xffffffff},
    {"?setSecondaryAiming@X_CharacterProperties@@QAEX_N@Z",0x559a0,0x0424448a,0xffffffff},
    {"?setSecondaryWeaponInUse@X_CharacterProperties@@QAEXH@Z",0x55a70,0x0424448b,0xffffffff},
    {"?setSelectedWeaponID@X_CharacterProperties@@QAEXH@Z",0x55f30,0x0424448b,0xffffffff},
    {"?setSendOnActivateMessages@X_CharacterProperties@@QAEX_N@Z",0x55db0,0x0424448a,0xffffffff},
    {"?setShootDodgeAnimationIndex@X_CharacterProperties@@QAEXHI@Z",0x55bc0,0x0824448b,0xffffffff},
    {"?setShootDodgeFacingDirection@X_CharacterProperties@@QAEXM@Z",0x55be0,0x0424448b,0xffffffff},
    {"?setShootDodging@X_CharacterProperties@@QAEX_N@Z",0x55ba0,0x0424448a,0xffffffff},
    {"?setTakingAim@X_CharacterProperties@@QAEX_N@Z",0x55d90,0x0424448a,0xffffffff},
    {"?setTransform@X_CharacterProperties@@QAEXABV?$M_Matrix4x3Template@M@@@Z",0x56310,0xe912c183,0xffffffff},
    {"?setTryingToChangeWeapon@X_CharacterProperties@@QAEX_N@Z",0x55ab0,0x0424448a,0xffffffff},
    {"?setTwoHandedAnimations@X_CharacterProperties@@QAEX_N@Z",0x55af0,0x0424448a,0xffffffff},
    {"?setTwoHandedBoneGroups@X_CharacterProperties@@QAEX_N@Z",0x55b10,0x0424448a,0xffffffff},
    {"?setUpdateRequired@X_CharacterProperties@@QAEX_N@Z",0x55e00,0x0424448a,0xffffffff},
    {"?setWeaponChanged@X_CharacterProperties@@QAEX_N@Z",0x559f0,0x0424448a,0xffffffff},
    {"?usingEmptyWeapon@X_CharacterProperties@@QBE_NXZ",0x56050,0x0092918b,0xffffffff},
};
}
bool X_CharacterProperties::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_CharacterProperties::enableShadow(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
float X_CharacterProperties::getAimAngle() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_CharacterProperties::getColorVariation() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_CharacterProperties::getCrouchingRatio() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_CharacterProperties::getCurrentWeapon() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_CharacterProperties::getHealth() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
M_Vector3Template<float> const & X_CharacterProperties::getImpactDirection() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
M_Vector3Template<float> const & X_CharacterProperties::getImpactPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_CharacterProperties::getNextWeapon() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_CharacterProperties::getShootDodgingRatio() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_CharacterProperties::isAIActive() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_CharacterProperties::isAirborne() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool X_CharacterProperties::isFalling() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool X_CharacterProperties::isRagdollActive() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
bool X_CharacterProperties::isReloading() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
bool X_CharacterProperties::isShadowEnabled() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
bool X_CharacterProperties::isShootDodging() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
bool X_CharacterProperties::isShooting() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
void X_CharacterProperties::setAimAngle(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
void X_CharacterProperties::setColorVariation(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
void X_CharacterProperties::setCrouchingRatio(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0);
}
void X_CharacterProperties::setHealth(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
bool X_CharacterProperties::usingBulletTime() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
bool X_CharacterProperties::canCrossfadeToShootDodge() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
bool X_CharacterProperties::canEndShootDodge() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
bool X_CharacterProperties::canShootDodgeWithCurrentWeapon() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
bool X_CharacterProperties::cantPerformShootDodge() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
bool X_CharacterProperties::getCanLookAt() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
bool X_CharacterProperties::getCanUse() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
bool X_CharacterProperties::getCrosshairCollidesToMe() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this);
}
int X_CharacterProperties::getCurrentSecondaryWeapon() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this);
}
float X_CharacterProperties::getDamageFlashHitPoints() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))(this);
}
int X_CharacterProperties::getDamageType() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))(this);
}
int X_CharacterProperties::getDeathAnim() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this);
}
bool X_CharacterProperties::getHearingGroup(int a0) const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this, a0);
}
int X_CharacterProperties::getHearingGroupCount() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this);
}
int X_CharacterProperties::getIdleAnimation() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this);
}
int X_CharacterProperties::getInstantAnimationIndex() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this);
}
M_Vector3Template<float> const & X_CharacterProperties::getLastKnockDirection() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))(this);
}
int X_CharacterProperties::getMeleeWeapon() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(this);
}
bool X_CharacterProperties::getPlayLandingAnimation() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(this);
}
int X_CharacterProperties::getSecondaryWeaponInUse() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[41]))(this);
}
int X_CharacterProperties::getSelectedWeaponID() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[42]))(this);
}
unsigned int X_CharacterProperties::getShootDodgeAnimationIndex(int a0) const {
    using Fn=unsigned int (__thiscall*)(X_CharacterProperties const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[43]))(this, a0);
}
float X_CharacterProperties::getShootDodgeFacingDirection() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[44]))(this);
}
float X_CharacterProperties::getShootingFrequencyMultiplier() const {
    using Fn=float (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[45]))(this);
}
M_Matrix4x3Template<float> const & X_CharacterProperties::getTransform() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[46]))(this);
}
int X_CharacterProperties::getUseAnimationIndex() const {
    using Fn=int (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[47]))(this);
}
bool X_CharacterProperties::hasAnimationEnded() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[48]))(this);
}
bool X_CharacterProperties::hasBulletTimeLeftToShootDodge() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[49]))(this);
}
bool X_CharacterProperties::hasShootDodged() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[50]))(this);
}
bool X_CharacterProperties::hasWeaponChanged() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[51]))(this);
}
bool X_CharacterProperties::isAlerted() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[52]))(this);
}
bool X_CharacterProperties::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[53]))(this);
}
bool X_CharacterProperties::isDodging() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[54]))(this);
}
bool X_CharacterProperties::isDying() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[55]))(this);
}
bool X_CharacterProperties::isGettingDamage() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[56]))(this);
}
bool X_CharacterProperties::isGettingDamageFromAlly() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[57]))(this);
}
bool X_CharacterProperties::isIdleAnimationLooping() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[58]))(this);
}
bool X_CharacterProperties::isInCombat() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[59]))(this);
}
bool X_CharacterProperties::isPrimaryAiming() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[60]))(this);
}
bool X_CharacterProperties::isSecondaryAiming() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[61]))(this);
}
bool X_CharacterProperties::isTakingAim() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[62]))(this);
}
bool X_CharacterProperties::isUpdateRequired() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[63]))(this);
}
void X_CharacterProperties::setAIActive(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[64]))(this, a0);
}
void X_CharacterProperties::setCanLookAt(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[65]))(this, a0);
}
void X_CharacterProperties::setCanUse(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[66]))(this, a0);
}
void X_CharacterProperties::setHearingGroup(int a0, bool a1) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[67]))(this, a0, a1);
}
void X_CharacterProperties::setIdleAnimation(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[68]))(this, a0);
}
void X_CharacterProperties::setIdleAnimationLooping(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[69]))(this, a0);
}
void X_CharacterProperties::setInstantAnimationIndex(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[70]))(this, a0);
}
void X_CharacterProperties::setShootDodgingRatio(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[71]))(this, a0);
}
void X_CharacterProperties::setShootingFrequencyMultiplier(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[72]))(this, a0);
}
void X_CharacterProperties::setUseAnimationIndex(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[73]))(this, a0);
}
void X_CharacterProperties::setUseHighShootDodge(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[74]))(this, a0);
}
void X_CharacterProperties::setUsingBulletTime(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[75]))(this, a0);
}
void X_CharacterProperties::setAirborne(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[76]))(this, a0);
}
void X_CharacterProperties::setAlerted(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[77]))(this, a0);
}
void X_CharacterProperties::setAnimationEnded(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[78]))(this, a0);
}
void X_CharacterProperties::setBeingPushed(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[79]))(this, a0);
}
void X_CharacterProperties::setCanCrossfadeToShootDodge(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[80]))(this, a0);
}
void X_CharacterProperties::setCanEndShootDodge(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[81]))(this, a0);
}
void X_CharacterProperties::setCanShootDodgeWithCurrentWeapon(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[82]))(this, a0);
}
void X_CharacterProperties::setCantPerformShootDodge(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[83]))(this, a0);
}
void X_CharacterProperties::setCombat(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[84]))(this, a0);
}
void X_CharacterProperties::setCrosshairCollidesToMe(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[85]))(this, a0);
}
void X_CharacterProperties::setCurrentSecondaryWeapon(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[86]))(this, a0);
}
void X_CharacterProperties::setCurrentWeapon(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[87]))(this, a0);
}
void X_CharacterProperties::setDamageFlashHitPoints(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[88]))(this, a0);
}
void X_CharacterProperties::setDamageType(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[89]))(this, a0);
}
void X_CharacterProperties::setDeathAnim(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[90]))(this, a0);
}
void X_CharacterProperties::setDodging(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[91]))(this, a0);
}
void X_CharacterProperties::setDying(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[92]))(this, a0);
}
void X_CharacterProperties::setFalling(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[93]))(this, a0);
}
void X_CharacterProperties::setForceNextAnimationWithoutBlend(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[94]))(this, a0);
}
void X_CharacterProperties::setGettingDamage(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[95]))(this, a0);
}
void X_CharacterProperties::setGettingDamageFromAlly(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[96]))(this, a0);
}
void X_CharacterProperties::setHasBulletTimeLeftToShootDodge(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[97]))(this, a0);
}
void X_CharacterProperties::setHasShootDodged(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[98]))(this, a0);
}
void X_CharacterProperties::setImpactDirection(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[99]))(this, a0);
}
void X_CharacterProperties::setImpactPosition(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[100]))(this, a0);
}
void X_CharacterProperties::setIsShooting(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[101]))(this, a0);
}
void X_CharacterProperties::setKilledAnEnemy(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[102]))(this, a0);
}
void X_CharacterProperties::setLastKnockDirection(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[103]))(this, a0);
}
void X_CharacterProperties::setMeleeWeapon(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[104]))(this, a0);
}
void X_CharacterProperties::setNextWeapon(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[105]))(this, a0);
}
void X_CharacterProperties::setPlayGettingDamageAnimation(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[106]))(this, a0);
}
void X_CharacterProperties::setPlayLandingAnimation(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[107]))(this, a0);
}
void X_CharacterProperties::setPrimaryAiming(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[108]))(this, a0);
}
void X_CharacterProperties::setRagdollActive(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[109]))(this, a0);
}
void X_CharacterProperties::setReloading(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[110]))(this, a0);
}
void X_CharacterProperties::setSecondaryAiming(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[111]))(this, a0);
}
void X_CharacterProperties::setSecondaryWeaponInUse(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[112]))(this, a0);
}
void X_CharacterProperties::setSelectedWeaponID(int a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[113]))(this, a0);
}
void X_CharacterProperties::setSendOnActivateMessages(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[114]))(this, a0);
}
void X_CharacterProperties::setShootDodgeAnimationIndex(int a0, unsigned int a1) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, int, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[115]))(this, a0, a1);
}
void X_CharacterProperties::setShootDodgeFacingDirection(float a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[116]))(this, a0);
}
void X_CharacterProperties::setShootDodging(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[117]))(this, a0);
}
void X_CharacterProperties::setTakingAim(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[118]))(this, a0);
}
void X_CharacterProperties::setTransform(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[119]))(this, a0);
}
void X_CharacterProperties::setTryingToChangeWeapon(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[120]))(this, a0);
}
void X_CharacterProperties::setTwoHandedAnimations(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[121]))(this, a0);
}
void X_CharacterProperties::setTwoHandedBoneGroups(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[122]))(this, a0);
}
void X_CharacterProperties::setUpdateRequired(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[123]))(this, a0);
}
void X_CharacterProperties::setWeaponChanged(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterProperties*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[124]))(this, a0);
}
bool X_CharacterProperties::usingEmptyWeapon() const {
    using Fn=bool (__thiscall*)(X_CharacterProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[125]))(this);
}
}
