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
}
