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
}
