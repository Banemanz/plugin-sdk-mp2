#include "X_SharedDBWeaponContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getHighestInventoryID@X_SharedDBWeaponContainer@@QBEHXZ",0x2fdb0,0xc341418b,0xffffffff},
    {"?getHighestSlotIndex@X_SharedDBWeaponContainer@@QBEHXZ",0x2fdc0,0xc345418b,0xffffffff},
    {"?getHighestWeaponID@X_SharedDBWeaponContainer@@QBEHXZ",0x2fda0,0xc33d418b,0xffffffff},
    {"?isConstructed@X_SharedDBWeaponContainer@@QBE_NXZ",0x2a800,0xc33c418a,0xffffffff},
    {"?getWeaponIndex@X_SharedDBWeaponContainer@@QBE_NAAHH@Z",0x30a60,0xf18b5651,0xffffffff},
};
}
bool X_SharedDBWeaponContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBWeaponContainer::getHighestInventoryID() const {
    using Fn=int (__thiscall*)(X_SharedDBWeaponContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_SharedDBWeaponContainer::getHighestSlotIndex() const {
    using Fn=int (__thiscall*)(X_SharedDBWeaponContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_SharedDBWeaponContainer::getHighestWeaponID() const {
    using Fn=int (__thiscall*)(X_SharedDBWeaponContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SharedDBWeaponContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBWeaponContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_SharedDBWeaponContainer::getWeaponIndex(int & a0, int a1) const {
    using Fn=bool (__thiscall*)(X_SharedDBWeaponContainer const*, int &, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
}
