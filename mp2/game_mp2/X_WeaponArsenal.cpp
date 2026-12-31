#include "X_WeaponArsenal.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?arePocketsEmpty@X_WeaponArsenal@@QBE_NXZ",0x79fc0,0x8bf18b56,0xffffffff},
    {"?canSwitchToGun@X_WeaponArsenal@@QBE_NH@Z",0x7a6f0,0x8b555351,0xffffffff},
    {"?getActiveWeaponID@X_WeaponArsenal@@QBEHXZ",0x79c70,0x04718b56,0xffffffff},
    {"?getActiveWeaponInventory@X_WeaponArsenal@@QBEABVX_WeaponInventory@@XZ",0x79cb0,0x8bf18b56,0xffffffff},
    {"?getActiveWeaponSharedDB@X_WeaponArsenal@@QBEABVX_SharedDBWeapon@@XZ",0x79ce0,0x04718b56,0xffffffff},
    {"?getActiveWeaponTotalShotCount@X_WeaponArsenal@@QBEHXZ",0x79b10,0x33575653,0xffffffff},
    {"?getAmmoInClips@X_WeaponArsenal@@QBEHXZ",0x799d0,0x33575653,0xffffffff},
    {"?getFirstSecondaryWeaponID@X_WeaponArsenal@@QBEHXZ",0x79a10,0x000014b8,0xffffffff},
    {"?getHighestWeaponID@X_WeaponArsenal@@QBEHXZ",0x79a00,0xd9e8098b,0xffffffff},
    {"?getWeaponIDByName@X_WeaponArsenal@@QBEHPBD@Z",0x7adc0,0xee68ff6a,0x00ffffff},
    {"?getWeaponInventory@X_WeaponArsenal@@QBEPBVX_WeaponInventory@@H@Z",0x7a000,0x0424448b,0xffffffff},
    {"?getWeaponSharedDB@X_WeaponArsenal@@QBEPBVX_SharedDBWeapon@@H@Z",0x7a050,0x0424448b,0xffffffff},
    {"?getWeaponTotalAmmo@X_WeaponArsenal@@QBEHH@Z",0x7a5f0,0x5c8b5351,0xffffffff},
    {"?hasActiveWeaponBeenSet@X_WeaponArsenal@@QBE_NXZ",0x79980,0x3304518b,0xffffffff},
    {"?hasWeaponAmmo@X_WeaponArsenal@@QBE_NH@Z",0x7a6d0,0x0424448b,0xffffffff},
    {"?isClipEmpty@X_WeaponArsenal@@QBE_NXZ",0x799a0,0xf98b5756,0xffffffff},
    {"?isClipFull@X_WeaponArsenal@@QBE_NXZ",0x79f40,0x8b565553,0xffffffff},
    {"?addAmmo@X_WeaponArsenal@@QAEXHH@Z",0x7a530,0x6c8b5553,0xffffffff},
    {"?isVisible@X_WeaponArsenal@@QAE_NXZ",0x798c0,0xf18b5653,0xffffffff},
    {"?setActiveWeapon@X_WeaponArsenal@@QAEXH@Z",0x7a940,0xf18b5651,0xffffffff},
    {"?accessActiveWeaponInventory@X_WeaponArsenal@@QAEAAVX_WeaponInventory@@XZ",0x79cb0,0x8bf18b56,0xffffffff},
    {"?accessWeaponInventory@X_WeaponArsenal@@QAEPAVX_WeaponInventory@@H@Z",0x7a000,0x0424448b,0xffffffff},
    {"?accessWeaponSet@X_WeaponArsenal@@QAEAAVX_WeaponSet@@H@Z",0x79ac0,0x0424448b,0xffffffff},
    {"?reload@X_WeaponArsenal@@QAEXXZ",0x79ec0,0x57565553,0xffffffff},
    {"?reloadAsMuchAsPossible@X_WeaponArsenal@@QAEXXZ",0x7a4e0,0xe8f18b56,0xffffffff},
    {"?shouldPickupAmmo@X_WeaponArsenal@@QBE_NH@Z",0x7a7d0,0x530cec83,0xffffffff},
    {"?usePrimaryWeapon@X_WeaponArsenal@@QBEX_N@Z",0x79990,0xe908498b,0xffffffff},
    {"?setBoneOffsets@X_WeaponArsenal@@QAEXABV?$M_Matrix4x3Template@M@@0@Z",0x79890,0x0424448b,0xffffffff},
    {"?setSniperZoomOn@X_WeaponArsenal@@QAEX_N0@Z",0x79a80,0x245c8b53,0xffffffff},
};
}
bool X_WeaponArsenal::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_WeaponArsenal::arePocketsEmpty() const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_WeaponArsenal::canSwitchToGun(int a0) const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int X_WeaponArsenal::getActiveWeaponID() const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_WeaponInventory const & X_WeaponArsenal::getActiveWeaponInventory() const {
    using Fn=X_WeaponInventory const & (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_SharedDBWeapon const & X_WeaponArsenal::getActiveWeaponSharedDB() const {
    using Fn=X_SharedDBWeapon const & (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_WeaponArsenal::getActiveWeaponTotalShotCount() const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_WeaponArsenal::getAmmoInClips() const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_WeaponArsenal::getFirstSecondaryWeaponID() const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_WeaponArsenal::getHighestWeaponID() const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
int X_WeaponArsenal::getWeaponIDByName(char const * a0) const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
X_WeaponInventory const * X_WeaponArsenal::getWeaponInventory(int a0) const {
    using Fn=X_WeaponInventory const * (__thiscall*)(X_WeaponArsenal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
X_SharedDBWeapon const * X_WeaponArsenal::getWeaponSharedDB(int a0) const {
    using Fn=X_SharedDBWeapon const * (__thiscall*)(X_WeaponArsenal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
int X_WeaponArsenal::getWeaponTotalAmmo(int a0) const {
    using Fn=int (__thiscall*)(X_WeaponArsenal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
bool X_WeaponArsenal::hasActiveWeaponBeenSet() const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
bool X_WeaponArsenal::hasWeaponAmmo(int a0) const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
bool X_WeaponArsenal::isClipEmpty() const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
bool X_WeaponArsenal::isClipFull() const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
void X_WeaponArsenal::addAmmo(int a0, int a1) {
    using Fn=void (__thiscall*)(X_WeaponArsenal*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0, a1);
}
bool X_WeaponArsenal::isVisible() {
    using Fn=bool (__thiscall*)(X_WeaponArsenal*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
void X_WeaponArsenal::setActiveWeapon(int a0) {
    using Fn=void (__thiscall*)(X_WeaponArsenal*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
X_WeaponInventory & X_WeaponArsenal::accessActiveWeaponInventory() {
    using Fn=X_WeaponInventory & (__thiscall*)(X_WeaponArsenal*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
X_WeaponInventory * X_WeaponArsenal::accessWeaponInventory(int a0) {
    using Fn=X_WeaponInventory * (__thiscall*)(X_WeaponArsenal*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
X_WeaponSet & X_WeaponArsenal::accessWeaponSet(int a0) {
    using Fn=X_WeaponSet & (__thiscall*)(X_WeaponArsenal*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this, a0);
}
void X_WeaponArsenal::reload() {
    using Fn=void (__thiscall*)(X_WeaponArsenal*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
void X_WeaponArsenal::reloadAsMuchAsPossible() {
    using Fn=void (__thiscall*)(X_WeaponArsenal*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
bool X_WeaponArsenal::shouldPickupAmmo(int a0) const {
    using Fn=bool (__thiscall*)(X_WeaponArsenal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this, a0);
}
void X_WeaponArsenal::usePrimaryWeapon(bool a0) const {
    using Fn=void (__thiscall*)(X_WeaponArsenal const*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this, a0);
}
void X_WeaponArsenal::setBoneOffsets(M_Matrix4x3Template<float> const & a0, M_Matrix4x3Template<float> const & a1) {
    using Fn=void (__thiscall*)(X_WeaponArsenal*, M_Matrix4x3Template<float> const &, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this, a0, a1);
}
void X_WeaponArsenal::setSniperZoomOn(bool a0, bool a1) {
    using Fn=void (__thiscall*)(X_WeaponArsenal*, bool, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this, a0, a1);
}
}
