#include "X_LevelRuntimeDynamicObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?canReceiveDecals@X_LevelRuntimeDynamicObject@@QBE_NXZ",0xc5e20,0x02c5918a,0xffffffff},
    {"?getLevelDynamicMesh@X_LevelRuntimeDynamicObject@@QBEPBVX_LevelDynamicMesh@@XZ",0xc5b40,0x0290818b,0xffffffff},
    {"?getPhysicalDynamicObject@X_LevelRuntimeDynamicObject@@QBEPBVX_PhysicalDynamicObject@@XZ",0xc5b30,0x02d0818b,0xffffffff},
    {"?getVirtualObjectToAttachDecalsTo@X_LevelRuntimeDynamicObject@@QAEPAVP_VirtualObject@@XZ",0xc5e30,0x02f0818b,0xffffffff},
    {"?getObjectToRender@X_LevelRuntimeDynamicObject@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z",0xc6640,0x8af18b56,0xffffffff},
    {"?getBoundRadius@X_LevelRuntimeDynamicObject@@UBEMXZ",0xc5e00,0xc0898b51,0xffffffff},
    {"?blocksExplosion@X_LevelRuntimeDynamicObject@@QBE_NXZ",0xc5ff0,0x0290898b,0xffffffff},
    {"?explosionAffects@X_LevelRuntimeDynamicObject@@QBE_NXZ",0xc5fc0,0x8bf18b56,0xffffffff},
    {"?getClassID@X_LevelRuntimeDynamicObject@@UBEHXZ",0xce430,0x198594a1,0x000000ff},
    {"?isConstructed@X_LevelRuntimeDynamicObject@@QBE_NXZ",0xc5b20,0x028f818a,0xffffffff},
    {"?setDOMovedToInvalidPositionEnergyThresholdForSimulatedDOs@X_LevelRuntimeDynamicObject@@SIXM@Z",0xc5c90,0x0424448b,0xffffffff},
    {"?setDOMovedToInvalidPositionVelocityThresholdForSimulatedDOs@X_LevelRuntimeDynamicObject@@SIXM@Z",0xc5ca0,0x0424448b,0xffffffff},
};
}
bool X_LevelRuntimeDynamicObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_LevelRuntimeDynamicObject::canReceiveDecals() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_LevelDynamicMesh const * X_LevelRuntimeDynamicObject::getLevelDynamicMesh() const {
    using Fn=X_LevelDynamicMesh const * (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_PhysicalDynamicObject const * X_LevelRuntimeDynamicObject::getPhysicalDynamicObject() const {
    using Fn=X_PhysicalDynamicObject const * (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
P_VirtualObject * X_LevelRuntimeDynamicObject::getVirtualObjectToAttachDecalsTo() {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelRuntimeDynamicObject*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_BaseObject * X_LevelRuntimeDynamicObject::getObjectToRenderDirect(bool a0, P_Camera * a1) {
    using Fn=P_BaseObject * (__thiscall*)(X_LevelRuntimeDynamicObject*, bool, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
float X_LevelRuntimeDynamicObject::getBoundRadiusDirect() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelRuntimeDynamicObject::blocksExplosion() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_LevelRuntimeDynamicObject::explosionAffects() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_LevelRuntimeDynamicObject::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_LevelRuntimeDynamicObject::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_LevelRuntimeDynamicObject::setDOMovedToInvalidPositionEnergyThresholdForSimulatedDOs(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(a0);
}
void X_LevelRuntimeDynamicObject::setDOMovedToInvalidPositionVelocityThresholdForSimulatedDOs(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(a0);
}
}
