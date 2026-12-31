#include "X_LevelRuntimeObjectBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getCurrentRoom@X_LevelRuntimeObjectBase@@QBEPAVX_LevelRuntimeRoom@@XZ",0x1440,0xc304418b,0xffffffff},
    {"?getCurrentFrame@X_LevelRuntimeObjectBase@@SIHXZ",0x1570,0x01a440a1,0x000000ff},
    {"?getPosition@X_LevelRuntimeObjectBase@@QBEABV?$M_Vector3Template@M@@XZ",0x1aa0,0xc32c418d,0xffffffff},
    {"?getSecondaryRoom@X_LevelRuntimeObjectBase@@QBEPAVX_LevelRuntimeRoom@@H@Z",0x22e0,0x0424448b,0xffffffff},
    {"?getSecondaryRoomCount@X_LevelRuntimeObjectBase@@QBEHXZ",0x1ac0,0x853c518b,0xffffffff},
    {"?isInRoom@X_LevelRuntimeObjectBase@@QBE_NXZ",0x1430,0x3304518b,0xffffffff},
    {"?isRenderedThisFrame@X_LevelRuntimeObjectBase@@QBE_NXZ",0x14b0,0x8b60498b,0xffffffff},
    {"?getTransform@X_LevelRuntimeObjectBase@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x1ab0,0xc308418d,0xffffffff},
    {"?doesntGetLit@X_LevelRuntimeObjectBase@@QBE_NXZ",0x1480,0xc35e418a,0xffffffff},
    {"?getBoundRadius@X_LevelRuntimeObjectBase@@UBEMXZ",0x1450,0x02e805d9,0x0000ffff},
    {"?getOID@X_LevelRuntimeObjectBase@@UBEPBVX_ObjectID@@XZ",0x1410,0xccc3c033,0xffffffff},
    {"?hasBeenRendered@X_LevelRuntimeObjectBase@@QBE_NH@Z",0x27c0,0x0424548b,0xffffffff},
    {"?isConstructed@X_LevelRuntimeObjectBase@@QBE_NXZ",0x85b0,0x0080818a,0xffffffff},
    {"?lightsOtherObjects@X_LevelRuntimeObjectBase@@QBE_NXZ",0x1470,0xc35d418a,0xffffffff},
    {"?lookAt@X_LevelRuntimeObjectBase@@QAEXABV?$M_Vector3Template@M@@@Z",0x30d0,0x01a4e4a0,0x000000ff},
    {"?shouldBeRenderedWithAllSecondaryRooms@X_LevelRuntimeObjectBase@@QBE_NXZ",0x14d0,0xc35c418a,0xffffffff},
    {"?wasRenderedInLastFrame@X_LevelRuntimeObjectBase@@QBE_NXZ",0x1490,0x01a440a1,0x000000ff},
    {"?setCurrentFrame@X_LevelRuntimeObjectBase@@SIXH@Z",0x1560,0xa4400d89,0x0000ffff},
    {"?setDoesntGetLit@X_LevelRuntimeObjectBase@@QAEXXZ",0x1520,0x015e41c6,0xffffffff},
    {"?setHasBeenRendered@X_LevelRuntimeObjectBase@@QAEXH_N@Z",0x45e0,0x5308ec83,0xffffffff},
    {"?setLightsOtherObjects@X_LevelRuntimeObjectBase@@QAEXXZ",0x1530,0x015d41c6,0xffffffff},
    {"?setRenderedInLastFrame@X_LevelRuntimeObjectBase@@QAEXXZ",0x1540,0x01a440a1,0x000000ff},
    {"?setSecondaryRoomsNoChecks@X_LevelRuntimeObjectBase@@QAEXPAVX_LevelRuntimeRoom@@@Z",0x3d90,0x8bf98b57,0xffffffff},
    {"?setShouldBeRenderedWithAllSecondaryRooms@X_LevelRuntimeObjectBase@@QAEXXZ",0x1550,0x015c41c6,0xffffffff},
};
}
bool X_LevelRuntimeObjectBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRuntimeRoom * X_LevelRuntimeObjectBase::getCurrentRoom() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_LevelRuntimeObjectBase::getCurrentFrame() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
M_Vector3Template<float> const & X_LevelRuntimeObjectBase::getPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_LevelRuntimeRoom * X_LevelRuntimeObjectBase::getSecondaryRoom(int a0) const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeObjectBase const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
int X_LevelRuntimeObjectBase::getSecondaryRoomCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_LevelRuntimeObjectBase::isInRoom() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelRuntimeObjectBase::isRenderedThisFrame() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
M_Matrix4x3Template<float> const & X_LevelRuntimeObjectBase::getTransform() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_LevelRuntimeObjectBase::doesntGetLit() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float X_LevelRuntimeObjectBase::getBoundRadiusDirect() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
X_ObjectID const * X_LevelRuntimeObjectBase::getOIDDirect() const {
    using Fn=X_ObjectID const * (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_LevelRuntimeObjectBase::hasBeenRendered(int a0) const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
bool X_LevelRuntimeObjectBase::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool X_LevelRuntimeObjectBase::lightsOtherObjects() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
void X_LevelRuntimeObjectBase::lookAt(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
bool X_LevelRuntimeObjectBase::shouldBeRenderedWithAllSecondaryRooms() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
bool X_LevelRuntimeObjectBase::wasRenderedInLastFrame() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
void X_LevelRuntimeObjectBase::setCurrentFrame(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(a0);
}
void X_LevelRuntimeObjectBase::setDoesntGetLit() {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
void X_LevelRuntimeObjectBase::setHasBeenRendered(int a0, bool a1) {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*, int, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0, a1);
}
void X_LevelRuntimeObjectBase::setLightsOtherObjects() {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
void X_LevelRuntimeObjectBase::setRenderedInLastFrame() {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
void X_LevelRuntimeObjectBase::setSecondaryRoomsNoChecks(X_LevelRuntimeRoom * a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*, X_LevelRuntimeRoom *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this, a0);
}
void X_LevelRuntimeObjectBase::setShouldBeRenderedWithAllSecondaryRooms() {
    using Fn=void (__thiscall*)(X_LevelRuntimeObjectBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
}
