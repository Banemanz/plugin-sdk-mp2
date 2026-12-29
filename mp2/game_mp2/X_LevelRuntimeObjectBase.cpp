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
}
