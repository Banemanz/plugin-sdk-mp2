#include "X_WeaponSlotArray.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getCurrentIndexInsideSlot@X_WeaponSlotArray@@QBEIXZ",0x87700,0xc311418b,0xffffffff},
    {"?getCurrentSlot@X_WeaponSlotArray@@QBEIXZ",0x56aa0,0xc30d418b,0xffffffff},
    {"?getCurrentWeaponID@X_WeaponSlotArray@@QBEIXZ",0x878c0,0x8b0d418b,0xffffffff},
    {"?getNextSelectedIndexInsideSlot@X_WeaponSlotArray@@QBEIXZ",0x87720,0xc319418b,0xffffffff},
    {"?getNextSelectedSlot@X_WeaponSlotArray@@QBEIXZ",0x87710,0xc315418b,0xffffffff},
    {"?getNextSelectedWeaponID@X_WeaponSlotArray@@QBEIXZ",0x878e0,0x8b15418b,0xffffffff},
    {"?getSlotCount@X_WeaponSlotArray@@QBEIXZ",0x56a80,0xc305418b,0xffffffff},
    {"?getSlotWeaponCount@X_WeaponSlotArray@@QBEII@Z",0x87810,0x0424448b,0xffffffff},
    {"?getWeaponSlot@X_WeaponSlotArray@@QBEIH@Z",0x87900,0x8b08ec83,0xffffffff},
    {"?isConstructed@X_WeaponSlotArray@@QBE_NXZ",0x875d0,0xccc3018a,0xffffffff},
    {"?isWeaponInSlotValid@X_WeaponSlotArray@@QBE_NII@Z",0x87840,0x0424448b,0xffffffff},
    {"?setSlot@X_WeaponSlotArray@@QAE_NI@Z",0x87750,0x748b5653,0xffffffff},
    {"?setSlotWithWeaponID@X_WeaponSlotArray@@QAE_NH_N@Z",0x87a30,0x0824548a,0xffffffff},
    {"?getNextValidWeapon@X_WeaponSlotArray@@QBEHIII@Z",0x87970,0x8b575351,0xffffffff},
};
}
bool X_WeaponSlotArray::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned int X_WeaponSlotArray::getCurrentIndexInsideSlot() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int X_WeaponSlotArray::getCurrentSlot() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int X_WeaponSlotArray::getCurrentWeaponID() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
unsigned int X_WeaponSlotArray::getNextSelectedIndexInsideSlot() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
unsigned int X_WeaponSlotArray::getNextSelectedSlot() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
unsigned int X_WeaponSlotArray::getNextSelectedWeaponID() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
unsigned int X_WeaponSlotArray::getSlotCount() const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
unsigned int X_WeaponSlotArray::getSlotWeaponCount(unsigned int a0) const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
unsigned int X_WeaponSlotArray::getWeaponSlot(int a0) const {
    using Fn=unsigned int (__thiscall*)(X_WeaponSlotArray const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
bool X_WeaponSlotArray::isConstructed() const {
    using Fn=bool (__thiscall*)(X_WeaponSlotArray const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_WeaponSlotArray::isWeaponInSlotValid(unsigned int a0, unsigned int a1) const {
    using Fn=bool (__thiscall*)(X_WeaponSlotArray const*, unsigned int, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0, a1);
}
bool X_WeaponSlotArray::setSlot(unsigned int a0) {
    using Fn=bool (__thiscall*)(X_WeaponSlotArray*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
bool X_WeaponSlotArray::setSlotWithWeaponID(int a0, bool a1) {
    using Fn=bool (__thiscall*)(X_WeaponSlotArray*, int, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0, a1);
}
int X_WeaponSlotArray::getNextValidWeapon(unsigned int a0, unsigned int a1, unsigned int a2) const {
    using Fn=int (__thiscall*)(X_WeaponSlotArray const*, unsigned int, unsigned int, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0, a1, a2);
}
}
