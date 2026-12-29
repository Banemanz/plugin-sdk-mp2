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
}
