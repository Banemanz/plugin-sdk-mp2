#include "X_FSMCompositeData.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getActivationTimeout@X_FSMCompositeData@@SIMXZ",0xa66e0,0x859805d9,0x0000ffff},
    {"?getTimeout@X_FSMCompositeData@@QBEMXZ",0x69a60,0xc30441d9,0xffffffff},
    {"?hasActiveDOsUnderPhysicalSimulation@X_FSMCompositeData@@QBE_NXZ",0xa6020,0xc309418a,0xffffffff},
    {"?hasActiveTimers@X_FSMCompositeData@@QBE_NXZ",0x55980,0xc30a418a,0xffffffff},
    {"?isActive@X_FSMCompositeData@@QBE_NXZ",0xa6690,0xc303418a,0xffffffff},
    {"?isConstructed@X_FSMCompositeData@@QBE_NXZ",0xa6620,0xc30c418a,0xffffffff},
    {"?isForceUpdating@X_FSMCompositeData@@QBE_NXZ",0x875d0,0xccc3018a,0xffffffff},
    {"?isMoving@X_FSMCompositeData@@QBE_NXZ",0xa6640,0xc301418a,0xffffffff},
    {"?isPositionValid@X_FSMCompositeData@@QBE_NXZ",0x9e9d0,0xc308418a,0xffffffff},
    {"?isVisible@X_FSMCompositeData@@QBE_NXZ",0xa6660,0xc302418a,0xffffffff},
    {"?setActivationTimeout@X_FSMCompositeData@@SIXM@Z",0xa66d0,0x0424448b,0xffffffff},
    {"?setActiveTimers@X_FSMCompositeData@@QAEX_N@Z",0xa6670,0x0424448a,0xffffffff},
    {"?setForceUpdate@X_FSMCompositeData@@QAEX_N@Z",0xa6630,0x0424448a,0xffffffff},
    {"?setHasActiveDOsUnderPhysicalSimulation@X_FSMCompositeData@@QAEX_N@Z",0xa66b0,0x0424448a,0xffffffff},
    {"?setMoving@X_FSMCompositeData@@QAEX_N@Z",0x4f720,0x0424448a,0xffffffff},
    {"?setNeedsPhysicsUpdate@X_FSMCompositeData@@QAEX_N@Z",0xa66c0,0x0424448a,0xffffffff},
    {"?setPositionValid@X_FSMCompositeData@@QAEX_N@Z",0xa66a0,0x0424448a,0xffffffff},
    {"?setVisible@X_FSMCompositeData@@QAEX_N@Z",0xa6650,0x0424448a,0xffffffff},
};
}
bool X_FSMCompositeData::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_FSMCompositeData::getActivationTimeout() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
float X_FSMCompositeData::getTimeout() const {
    using Fn=float (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_FSMCompositeData::hasActiveDOsUnderPhysicalSimulation() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_FSMCompositeData::hasActiveTimers() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_FSMCompositeData::isActive() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_FSMCompositeData::isConstructed() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_FSMCompositeData::isForceUpdating() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_FSMCompositeData::isMoving() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_FSMCompositeData::isPositionValid() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_FSMCompositeData::isVisible() const {
    using Fn=bool (__thiscall*)(X_FSMCompositeData const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_FSMCompositeData::setActivationTimeout(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(a0);
}
void X_FSMCompositeData::setActiveTimers(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void X_FSMCompositeData::setForceUpdate(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
void X_FSMCompositeData::setHasActiveDOsUnderPhysicalSimulation(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
void X_FSMCompositeData::setMoving(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
void X_FSMCompositeData::setNeedsPhysicsUpdate(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void X_FSMCompositeData::setPositionValid(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
void X_FSMCompositeData::setVisible(bool a0) {
    using Fn=void (__thiscall*)(X_FSMCompositeData*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
}
