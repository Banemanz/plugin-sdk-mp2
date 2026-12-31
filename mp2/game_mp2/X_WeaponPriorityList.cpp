#include "X_WeaponPriorityList.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getHighestPrioritySecondaryWeapon@X_WeaponPriorityList@@QBEHXZ",0x86870,0xf18b5756,0xffffffff},
    {"?getHighestPriorityWeapon@X_WeaponPriorityList@@QBEHXZ",0x867c0,0xf18b5756,0xffffffff},
    {"?getNextWeapon@X_WeaponPriorityList@@QBEHH@Z",0x869e0,0x6c8b5553,0xffffffff},
    {"?getPreviousWeapon@X_WeaponPriorityList@@QBEHH@Z",0x86ac0,0x6c8b5553,0xffffffff},
    {"?isConstructed@X_WeaponPriorityList@@QBE_NXZ",0x875d0,0xccc3018a,0xffffffff},
};
}
bool X_WeaponPriorityList::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_WeaponPriorityList::getHighestPrioritySecondaryWeapon() const {
    using Fn=int (__thiscall*)(X_WeaponPriorityList const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_WeaponPriorityList::getHighestPriorityWeapon() const {
    using Fn=int (__thiscall*)(X_WeaponPriorityList const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_WeaponPriorityList::getNextWeapon(int a0) const {
    using Fn=int (__thiscall*)(X_WeaponPriorityList const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_WeaponPriorityList::getPreviousWeapon(int a0) const {
    using Fn=int (__thiscall*)(X_WeaponPriorityList const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
bool X_WeaponPriorityList::isConstructed() const {
    using Fn=bool (__thiscall*)(X_WeaponPriorityList const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
