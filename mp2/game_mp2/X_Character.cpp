#include "X_Character.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getCharacterInput@X_Character@@QBEPAVX_CharacterInput@@XZ",0xd7c0,0x02d8818b,0xffffffff},
    {"?getHealth@X_Character@@QBEMXZ",0xde10,0x01e2c181,0xffffffff},
    {"?getMaximumHealth@X_Character@@QBEMXZ",0xda20,0xf4898b51,0xffffffff},
    {"?getNormalizedHealth@X_Character@@QBEMXZ",0xde20,0xf18b5651,0xffffffff},
    {"?getPainkillerCount@X_Character@@QBEHXZ",0xe010,0x8bf18b56,0xffffffff},
    {"?getPhysicalCharacter@X_Character@@QBEPBVX_PhysicalCharacter@@XZ",0xe2c0,0x0198818b,0xffffffff},
    {"?getShadowAlpha@X_Character@@QBEMXZ",0xd600,0x08818b51,0xffffffff},
    {"?getWeaponArsenal@X_Character@@QBEPAVX_WeaponArsenal@@XZ",0xd7d0,0x02dc818b,0xffffffff},
    {"?isCharacterDead@X_Character@@QBE_NXZ",0xe230,0x015c818a,0xffffffff},
    {"?setShadowAlpha@X_Character@@QAEXM@Z",0xd5e0,0x0508818b,0xffffffff},
    {"?setTimeMultiplier@X_Character@@QAEXM@Z",0xf6c0,0x0424448b,0xffffffff},
    {"?getCharacterProperties@X_Character@@QBEABVX_CharacterProperties@@XZ",0xdde0,0x01e2818d,0xffffffff},
    {"?getCurrentPrimaryWeaponID@X_Character@@QBEHXZ",0xdef0,0x01e2c181,0xffffffff},
    {"?getCurrentSecondaryWeaponID@X_Character@@QBEHXZ",0xdf00,0x01e2c181,0xffffffff},
    {"?getGroundPosition@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0xf7a0,0x57f18b56,0xffffffff},
    {"?getHeadDirection@X_Character@@QBEXAAV?$M_Vector3Template@M@@@Z",0x38de0,0x8af18b56,0xffffffff},
    {"?getHeadPosition@X_Character@@QBEXAAV?$M_Vector3Template@M@@@Z",0x38e80,0x8af18b56,0xffffffff},
    {"?getShootingStartPosition@X_Character@@QBEXAAV?$M_Vector3Template@M@@@Z",0x38d40,0x8af18b56,0xffffffff},
    {"?getVelocity@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0xdee0,0x0190898b,0xffffffff},
    {"?getActivationTimeout@X_Character@@SIMXZ",0xe3c0,0x718805d9,0x0000ffff},
    {"?getActiveWeaponFOVMultiplier@X_Character@@QBEMXZ",0xd830,0x02dc898b,0xffffffff},
    {"?getActiveWeaponHUDOverlayToUse@X_Character@@QBEHXZ",0xd870,0x02dc898b,0xffffffff},
    {"?getActiveWeaponZoomInSpeed@X_Character@@QBEMXZ",0xd850,0x02dc898b,0xffffffff},
    {"?getAimSetupObject@X_Character@@QBEPAVX_AimSetup@@XZ",0xd7b0,0x0354818b,0xffffffff},
    {"?getAmmoInClips@X_Character@@QBEHXZ",0xdf40,0x02dc898b,0xffffffff},
    {"?getAmmoInPocket@X_Character@@QBEHH@Z",0xdf20,0x0424448b,0xffffffff},
    {"?getAnimationVelocity@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0xdee0,0x0190898b,0xffffffff},
    {"?getAverageHealthInLevel@X_Character@@QBEMXZ",0xe260,0x054481d9,0xffffffff},
    {"?getCharacterIdling@X_Character@@QBEMXZ",0xd760,0x055c81d9,0xffffffff},
    {"?getClassID@X_Character@@UBEHXZ",0x2bc40,0x18a8fca1,0x000000ff},
    {"?getCollidingTriggers@X_Character@@QAEPAVX_CharacterCollidingTriggers@@XZ",0xe140,0x0578818b,0xffffffff},
    {"?getCollidingTriggers@X_Character@@QBEPBVX_CharacterCollidingTriggers@@XZ",0xe140,0x0578818b,0xffffffff},
    {"?getCrosshair@X_Character@@QBEPBVX_Crosshair@@XZ",0x4100,0x0408818d,0xffffffff},
    {"?getDifficultyLevel@X_Character@@QBEMXZ",0xd750,0x71a005d9,0x0000ffff},
    {"?getDifficultyLevelContainer@X_Character@@QBEPBVX_DifficultyLevelContainer@@XZ",0xda40,0x034c818b,0xffffffff},
    {"?getFSM@X_Character@@QBEPAVX_LevelRuntimeFSM@@XZ",0xe090,0x0500818b,0xffffffff},
    {"?getGravityVelocity@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0xfa80,0x7248158a,0x0000ffff},
    {"?getHUDHealthSpriteIndex@X_Character@@QBEHXZ",0xdb20,0x04f4898b,0xffffffff},
    {"?getLocalMessageReceivers@X_Character@@QBEABVX_MessageLocalReceivers@@XZ",0xe100,0x0114818d,0xffffffff},
    {"?getLookAtCharacter@X_Character@@QBEPAV1@XZ",0xd9d0,0x03ec818b,0xffffffff},
    {"?getLookAtCharacterRadius@X_Character@@QBEMXZ",0xd9e0,0x03f081d9,0xffffffff},
    {"?getMaxDragDownAngle@X_Character@@SIMXZ",0xe0d0,0xa90805d9,0x0000ffff},
    {"?getMaxSlopeAngle@X_Character@@SIMXZ",0xe0b0,0xa90405d9,0x0000ffff},
    {"?getMenuAutoAimToggle@X_Character@@SI_NXZ",0xd520,0x18a90da0,0x000000ff},
    {"?getMenuAutoWeaponSelectToggle@X_Character@@SI_NXZ",0xe0f0,0x18a90ca0,0x000000ff},
    {"?getMeshToCapsuleDelta@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0xd780,0x015e818d,0xffffffff},
    {"?getNextWeaponID@X_Character@@QBEHXZ",0xdf10,0x01e2c181,0xffffffff},
    {"?getNormalizedHealthToRegenerate@X_Character@@QBEMXZ",0xde80,0xf18b5651,0xffffffff},
    {"?getNumberOfDeaths@X_Character@@QBEHXZ",0xe270,0x0540818b,0xffffffff},
    {"?getOID@X_Character@@UBEPBVX_ObjectID@@XZ",0xd770,0x00d9818d,0xffffffff},
    {"?getSecondaryShotCount@X_Character@@QBEHH@Z",0xdfd0,0x0424448b,0xffffffff},
    {"?getSetupTransform@X_Character@@QBEABV?$M_Matrix4x3Template@M@@XZ",0xe3d0,0x04b4818a,0xffffffff},
    {"?getSharedDBSkeleton@X_Character@@QBEPBVX_SharedDBSkeleton@@XZ",0xd7f0,0x04f8818b,0xffffffff},
    {"?getSharedDBSkin@X_Character@@QBEPBVX_SharedDBSkin@@XZ",0xd7e0,0x04f4818b,0xffffffff},
    {"?getSkinIndex@X_Character@@QBEHXZ",0xded0,0x04f0818b,0xffffffff},
    {"?getTargetOffset@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0xf6e0,0x5314ec83,0xffffffff},
    {"?getTargetPosition@X_Character@@QBEABV?$M_Vector3Template@M@@XZ",0x114e0,0x57f18b56,0xffffffff},
    {"?getTimeSpentToPlayLevel@X_Character@@QBEMXZ",0xe280,0x054881d9,0xffffffff},
    {"?getTimedModeNetTimeSpent@X_Character@@QBEMXZ",0xe2a0,0x055481d9,0xffffffff},
    {"?getTimedModeTimeLeft@X_Character@@QBEMXZ",0xe290,0x055081d9,0xffffffff},
    {"?getUseAnimationIndex@X_Character@@QBEHXZ",0xe150,0x0584818b,0xffffffff},
    {"?getWeaponTotalAmmo@X_Character@@QBEHH@Z",0xdf90,0x02dc898b,0xffffffff},
    {"?hasWeaponAmmo@X_Character@@QBE_NH@Z",0xdfa0,0x02dc898b,0xffffffff},
    {"?hasWeaponInfiniteAmmo@X_Character@@QBE_NH@Z",0xdf50,0x0424448b,0xffffffff},
    {"?isClipFull@X_Character@@QBE_NXZ",0xdff0,0x02dc898b,0xffffffff},
    {"?isConstructed@X_Character@@QBE_NXZ",0xd4c0,0x0108818a,0xffffffff},
    {"?isDodgeImmortal@X_Character@@QBE_NXZ",0xe240,0x0347818a,0xffffffff},
    {"?isHidden@X_Character@@QBE_NXZ",0xd7a0,0x015d818a,0xffffffff},
    {"?isInCinematicMode@X_Character@@QBE_NXZ",0xe080,0x0198898b,0xffffffff},
    {"?isInLevel@X_Character@@QBE_NXZ",0xd790,0xff30c183,0xffffffff},
    {"?isProjectileCollisionsEnabled@X_Character@@QBE_NXZ",0xea10,0x01e1818a,0xffffffff},
    {"?isUsingShortRangeWeapon@X_Character@@QBE_NXZ",0xdfb0,0x02dc898b,0xffffffff},
    {"?isWeaponAvailable@X_Character@@QBE_NH@Z",0xdf70,0x0424448b,0xffffffff},
    {"?setActivationTimeout@X_Character@@SIXM@Z",0xe3b0,0x0424448b,0xffffffff},
    {"?setActiveWeapon@X_Character@@QAEXH@Z",0xf650,0x8bf18b56,0xffffffff},
    {"?setDodgeImmortal@X_Character@@QAEX_N@Z",0xe250,0x0424448a,0xffffffff},
    {"?setMaxDragDownAngle@X_Character@@SIXM@Z",0xe0c0,0x0424448b,0xffffffff},
    {"?setMaxSlopeAngle@X_Character@@SIXM@Z",0xe0a0,0x0424448b,0xffffffff},
    {"?setMenuAutoAimToggle@X_Character@@SIX_N@Z",0xd510,0xa90d0d88,0x0000ffff},
    {"?setMenuAutoWeaponSelectToggle@X_Character@@SIX_N@Z",0xe0e0,0xa90c0d88,0x0000ffff},
    {"?setProjectileCollisionsEnabled@X_Character@@QAEX_N@Z",0xea20,0x0424448a,0xffffffff},
    {"?setShowCrosshair@X_Character@@QAEX_N@Z",0xddf0,0x0408c181,0xffffffff},
    {"?setSniperZoomOn@X_Character@@QAEX_N@Z",0xd6b0,0xf18b5653,0xffffffff},
    {"?accessCharacterProperties@X_Character@@QAEAAVX_CharacterProperties@@XZ",0xdde0,0x01e2818d,0xffffffff},
    {"?accessCrosshair@X_Character@@QAEPAVX_Crosshair@@XZ",0x4100,0x0408818d,0xffffffff},
    {"?fillHealth@X_Character@@QAE_NXZ",0x45500,0x8b565351,0xffffffff},
    {"?selectedWeaponIsPrimary@X_Character@@QBE_NXZ",0xe050,0x8bf18b56,0xffffffff},
    {"?sendVoiceEvent@X_Character@@QAEXPBD_N@Z",0x18770,0x1d8b5351,0xffffffff},
    {"?setDefaultDifficultyLevel@X_Character@@QAEXXZ",0xda50,0x4c898b51,0xffffffff},
    {"?setForceUpdate@X_Character@@QAEXXZ",0xd500,0x015481c6,0xffffffff},
    {"?setLookAtCharacter@X_Character@@QAEXPAV1@M@Z",0xd9b0,0x0424448b,0xffffffff},
    {"?tryingToChangeWeapon@X_Character@@QBE_NXZ",0xe000,0x01e2c181,0xffffffff},
    {"?getBoneOffset@X_Character@@QBEXPBDAAV?$M_Matrix4x3Template@M@@@Z",0x38920,0x7e68ff6a,0x00ffffff},
    {"?getParticleSystemBoneOffset@X_Character@@UAEXPBDAAV?$M_Matrix4x3Template@M@@@Z",0x38d20,0xff4cc181,0xffffffff},
    {"?setCharacterDead@X_Character@@QAEX_N@Z",0xe180,0x245c8b53,0xffffffff},
    {"?setCrosshairCollides@X_Character@@QAEXI@Z",0xe160,0x042444c7,0xffffffff},
    {"?setInitialWeapon@X_Character@@QAEXH@Z",0x15060,0x245c8b53,0xffffffff},
    {"?setSecondaryCharacter@X_Character@@SIXPAV1@@Z",0xd530,0x71a40d89,0x0000ffff},
    {"?setWaypointArray@X_Character@@SIXHPBVX_LevelWaypoint@@@Z",0xe570,0x71980d89,0x0000ffff},
    {"?usesAlternativeCamera@X_Character@@UBE_NXZ",0xdb10,0x0418898b,0xffffffff},
};
}
bool X_Character::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_CharacterInput * X_Character::getCharacterInput() const {
    using Fn=X_CharacterInput * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_Character::getHealth() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_Character::getMaximumHealth() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_Character::getNormalizedHealth() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_Character::getPainkillerCount() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_PhysicalCharacter const * X_Character::getPhysicalCharacter() const {
    using Fn=X_PhysicalCharacter const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_Character::getShadowAlpha() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_WeaponArsenal * X_Character::getWeaponArsenal() const {
    using Fn=X_WeaponArsenal * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_Character::isCharacterDead() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void X_Character::setShadowAlpha(float a0) {
    using Fn=void (__thiscall*)(X_Character*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void X_Character::setTimeMultiplier(float a0) {
    using Fn=void (__thiscall*)(X_Character*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
X_CharacterProperties const & X_Character::getCharacterProperties() const {
    using Fn=X_CharacterProperties const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
int X_Character::getCurrentPrimaryWeaponID() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
int X_Character::getCurrentSecondaryWeaponID() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
M_Vector3Template<float> const & X_Character::getGroundPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
void X_Character::getHeadDirection(M_Vector3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_Character const*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void X_Character::getHeadPosition(M_Vector3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_Character const*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
void X_Character::getShootingStartPosition(M_Vector3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_Character const*, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
M_Vector3Template<float> const & X_Character::getVelocity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
float X_Character::getActivationTimeout() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))();
}
float X_Character::getActiveWeaponFOVMultiplier() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
int X_Character::getActiveWeaponHUDOverlayToUse() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
float X_Character::getActiveWeaponZoomInSpeed() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
X_AimSetup * X_Character::getAimSetupObject() const {
    using Fn=X_AimSetup * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
int X_Character::getAmmoInClips() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
int X_Character::getAmmoInPocket(int a0) const {
    using Fn=int (__thiscall*)(X_Character const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this, a0);
}
M_Vector3Template<float> const & X_Character::getAnimationVelocity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
float X_Character::getAverageHealthInLevel() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
float X_Character::getCharacterIdling() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
int X_Character::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this);
}
X_CharacterCollidingTriggers * X_Character::getCollidingTriggers() {
    using Fn=X_CharacterCollidingTriggers * (__thiscall*)(X_Character*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this);
}
X_CharacterCollidingTriggers const * X_Character::getCollidingTriggers() const {
    using Fn=X_CharacterCollidingTriggers const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))(this);
}
X_Crosshair const * X_Character::getCrosshair() const {
    using Fn=X_Crosshair const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))(this);
}
float X_Character::getDifficultyLevel() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this);
}
X_DifficultyLevelContainer const * X_Character::getDifficultyLevelContainer() const {
    using Fn=X_DifficultyLevelContainer const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this);
}
X_LevelRuntimeFSM * X_Character::getFSM() const {
    using Fn=X_LevelRuntimeFSM * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this);
}
M_Vector3Template<float> const & X_Character::getGravityVelocity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this);
}
int X_Character::getHUDHealthSpriteIndex() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this);
}
X_MessageLocalReceivers const & X_Character::getLocalMessageReceivers() const {
    using Fn=X_MessageLocalReceivers const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))(this);
}
X_Character * X_Character::getLookAtCharacter() const {
    using Fn=X_Character * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(this);
}
float X_Character::getLookAtCharacterRadius() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(this);
}
float X_Character::getMaxDragDownAngle() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[41]))();
}
float X_Character::getMaxSlopeAngle() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[42]))();
}
bool X_Character::getMenuAutoAimToggle() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[43]))();
}
bool X_Character::getMenuAutoWeaponSelectToggle() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[44]))();
}
M_Vector3Template<float> const & X_Character::getMeshToCapsuleDelta() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[45]))(this);
}
int X_Character::getNextWeaponID() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[46]))(this);
}
float X_Character::getNormalizedHealthToRegenerate() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[47]))(this);
}
int X_Character::getNumberOfDeaths() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[48]))(this);
}
X_ObjectID const * X_Character::getOIDDirect() const {
    using Fn=X_ObjectID const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[49]))(this);
}
int X_Character::getSecondaryShotCount(int a0) const {
    using Fn=int (__thiscall*)(X_Character const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[50]))(this, a0);
}
M_Matrix4x3Template<float> const & X_Character::getSetupTransform() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[51]))(this);
}
X_SharedDBSkeleton const * X_Character::getSharedDBSkeleton() const {
    using Fn=X_SharedDBSkeleton const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[52]))(this);
}
X_SharedDBSkin const * X_Character::getSharedDBSkin() const {
    using Fn=X_SharedDBSkin const * (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[53]))(this);
}
int X_Character::getSkinIndex() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[54]))(this);
}
M_Vector3Template<float> const & X_Character::getTargetOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[55]))(this);
}
M_Vector3Template<float> const & X_Character::getTargetPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[56]))(this);
}
float X_Character::getTimeSpentToPlayLevel() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[57]))(this);
}
float X_Character::getTimedModeNetTimeSpent() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[58]))(this);
}
float X_Character::getTimedModeTimeLeft() const {
    using Fn=float (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[59]))(this);
}
int X_Character::getUseAnimationIndex() const {
    using Fn=int (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[60]))(this);
}
int X_Character::getWeaponTotalAmmo(int a0) const {
    using Fn=int (__thiscall*)(X_Character const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[61]))(this, a0);
}
bool X_Character::hasWeaponAmmo(int a0) const {
    using Fn=bool (__thiscall*)(X_Character const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[62]))(this, a0);
}
bool X_Character::hasWeaponInfiniteAmmo(int a0) const {
    using Fn=bool (__thiscall*)(X_Character const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[63]))(this, a0);
}
bool X_Character::isClipFull() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[64]))(this);
}
bool X_Character::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[65]))(this);
}
bool X_Character::isDodgeImmortal() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[66]))(this);
}
bool X_Character::isHidden() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[67]))(this);
}
bool X_Character::isInCinematicMode() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[68]))(this);
}
bool X_Character::isInLevel() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[69]))(this);
}
bool X_Character::isProjectileCollisionsEnabled() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[70]))(this);
}
bool X_Character::isUsingShortRangeWeapon() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[71]))(this);
}
bool X_Character::isWeaponAvailable(int a0) const {
    using Fn=bool (__thiscall*)(X_Character const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[72]))(this, a0);
}
void X_Character::setActivationTimeout(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[73]))(a0);
}
void X_Character::setActiveWeapon(int a0) {
    using Fn=void (__thiscall*)(X_Character*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[74]))(this, a0);
}
void X_Character::setDodgeImmortal(bool a0) {
    using Fn=void (__thiscall*)(X_Character*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[75]))(this, a0);
}
void X_Character::setMaxDragDownAngle(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[76]))(a0);
}
void X_Character::setMaxSlopeAngle(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[77]))(a0);
}
void X_Character::setMenuAutoAimToggle(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[78]))(a0);
}
void X_Character::setMenuAutoWeaponSelectToggle(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[79]))(a0);
}
void X_Character::setProjectileCollisionsEnabled(bool a0) {
    using Fn=void (__thiscall*)(X_Character*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[80]))(this, a0);
}
void X_Character::setShowCrosshair(bool a0) {
    using Fn=void (__thiscall*)(X_Character*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[81]))(this, a0);
}
void X_Character::setSniperZoomOn(bool a0) {
    using Fn=void (__thiscall*)(X_Character*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[82]))(this, a0);
}
X_CharacterProperties & X_Character::accessCharacterProperties() {
    using Fn=X_CharacterProperties & (__thiscall*)(X_Character*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[83]))(this);
}
X_Crosshair * X_Character::accessCrosshair() {
    using Fn=X_Crosshair * (__thiscall*)(X_Character*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[84]))(this);
}
bool X_Character::fillHealth() {
    using Fn=bool (__thiscall*)(X_Character*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[85]))(this);
}
bool X_Character::selectedWeaponIsPrimary() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[86]))(this);
}
void X_Character::sendVoiceEvent(char const * a0, bool a1) {
    using Fn=void (__thiscall*)(X_Character*, char const *, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[87]))(this, a0, a1);
}
void X_Character::setDefaultDifficultyLevel() {
    using Fn=void (__thiscall*)(X_Character*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[88]))(this);
}
void X_Character::setForceUpdate() {
    using Fn=void (__thiscall*)(X_Character*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[89]))(this);
}
void X_Character::setLookAtCharacter(X_Character * a0, float a1) {
    using Fn=void (__thiscall*)(X_Character*, X_Character *, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[90]))(this, a0, a1);
}
bool X_Character::tryingToChangeWeapon() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[91]))(this);
}
void X_Character::getBoneOffset(char const * a0, M_Matrix4x3Template<float> & a1) const {
    using Fn=void (__thiscall*)(X_Character const*, char const *, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[92]))(this, a0, a1);
}
void X_Character::getParticleSystemBoneOffsetDirect(char const * a0, M_Matrix4x3Template<float> & a1) {
    using Fn=void (__thiscall*)(X_Character*, char const *, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[93]))(this, a0, a1);
}
void X_Character::setCharacterDead(bool a0) {
    using Fn=void (__thiscall*)(X_Character*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[94]))(this, a0);
}
void X_Character::setCrosshairCollides(unsigned int a0) {
    using Fn=void (__thiscall*)(X_Character*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[95]))(this, a0);
}
void X_Character::setInitialWeapon(int a0) {
    using Fn=void (__thiscall*)(X_Character*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[96]))(this, a0);
}
void X_Character::setSecondaryCharacter(X_Character * a0) {
    using Fn=void (__fastcall*)(X_Character *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[97]))(a0);
}
void X_Character::setWaypointArray(int a0, X_LevelWaypoint const * a1) {
    using Fn=void (__fastcall*)(int, X_LevelWaypoint const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[98]))(a0, a1);
}
bool X_Character::usesAlternativeCameraDirect() const {
    using Fn=bool (__thiscall*)(X_Character const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[99]))(this);
}
}
