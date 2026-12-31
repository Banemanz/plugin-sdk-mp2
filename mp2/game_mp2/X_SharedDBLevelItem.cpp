#include "X_SharedDBLevelItem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getCantPickupMessagesTimeout@X_SharedDBLevelItem@@QBEMXZ",0x12db0,0xc36341d9,0xffffffff},
    {"?getFriction@X_SharedDBLevelItem@@QBEMXZ",0x12df0,0x00a381d9,0xffffffff},
    {"?getMass@X_SharedDBLevelItem@@QBEMXZ",0x12dd0,0x009b81d9,0xffffffff},
    {"?getMatchingWeaponID@X_SharedDBLevelItem@@QBEHXZ",0x12d20,0xc35c418b,0xffffffff},
    {"?getOnCantPickupMessageCount@X_SharedDBLevelItem@@QBEHXZ",0x12d90,0xc377418b,0xffffffff},
    {"?getOnFirstPickupMessageCount@X_SharedDBLevelItem@@QBEHXZ",0x12d70,0xc36f418b,0xffffffff},
    {"?getOnPickupMessageCount@X_SharedDBLevelItem@@QBEHXZ",0x12d50,0xc367418b,0xffffffff},
    {"?getPhysicalLiftoff@X_SharedDBLevelItem@@QBEMXZ",0x12cf0,0xc35441d9,0xffffffff},
    {"?getPhysicalRotateZ@X_SharedDBLevelItem@@QBE_NXZ",0x12d00,0xc360418a,0xffffffff},
    {"?getRestitution@X_SharedDBLevelItem@@QBEMXZ",0x12de0,0x009f81d9,0xffffffff},
    {"?getVisualLiftoff@X_SharedDBLevelItem@@QBEMXZ",0x19b00,0xc35841d9,0xffffffff},
    {"?isConstructed@X_SharedDBLevelItem@@QBE_NXZ",0x12ce0,0x00a7818a,0xffffffff},
    {"?isMatchingWeaponIDSet@X_SharedDBLevelItem@@QBE_NXZ",0x12d10,0x335c518b,0xffffffff},
};
}
bool X_SharedDBLevelItem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBLevelItem::getCantPickupMessagesTimeout() const {
    using Fn=float (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBLevelItem::getFriction() const {
    using Fn=float (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBLevelItem::getMass() const {
    using Fn=float (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SharedDBLevelItem::getMatchingWeaponID() const {
    using Fn=int (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_SharedDBLevelItem::getOnCantPickupMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_SharedDBLevelItem::getOnFirstPickupMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_SharedDBLevelItem::getOnPickupMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_SharedDBLevelItem::getPhysicalLiftoff() const {
    using Fn=float (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SharedDBLevelItem::getPhysicalRotateZ() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_SharedDBLevelItem::getRestitution() const {
    using Fn=float (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float X_SharedDBLevelItem::getVisualLiftoff() const {
    using Fn=float (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_SharedDBLevelItem::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool X_SharedDBLevelItem::isMatchingWeaponIDSet() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
}
