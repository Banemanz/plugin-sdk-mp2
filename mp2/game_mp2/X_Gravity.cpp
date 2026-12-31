#include "X_Gravity.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getGravity@X_Gravity@@QBEABV?$M_Vector3Template@M@@XZ",0xa2950,0xc301418d,0xffffffff},
    {"?getVelocity@X_Gravity@@QBEABV?$M_Vector3Template@M@@XZ",0xa2980,0xc30d418d,0xffffffff},
    {"?isConstructed@X_Gravity@@QBE_NXZ",0x875d0,0xccc3018a,0xffffffff},
    {"?isFalling@X_Gravity@@QBE_NXZ",0xa2990,0xc319418a,0xffffffff},
    {"?setFalling@X_Gravity@@QAEX_N@Z",0xa2b00,0x0424448a,0xffffffff},
    {"?setGravity@X_Gravity@@QAEXABV?$M_Vector3Template@M@@@Z",0xa2930,0x0424448b,0xffffffff},
    {"?setVelocity@X_Gravity@@QAEXABV?$M_Vector3Template@M@@@Z",0xa2960,0x0424448b,0xffffffff},
};
}
bool X_Gravity::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_Gravity::getGravity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Gravity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_Gravity::getVelocity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_Gravity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_Gravity::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Gravity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_Gravity::isFalling() const {
    using Fn=bool (__thiscall*)(X_Gravity const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
void X_Gravity::setFalling(bool a0) {
    using Fn=void (__thiscall*)(X_Gravity*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
void X_Gravity::setGravity(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_Gravity*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void X_Gravity::setVelocity(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_Gravity*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
}
