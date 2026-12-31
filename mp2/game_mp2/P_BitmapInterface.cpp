#include "P_BitmapInterface.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?accessZAngle@P_BitmapInterface@@QAEAAMXZ",0x5350,0xc30c418d,0xffffffff},
    {"?getColor@P_BitmapInterface@@QBEABVG_FColor@@XZ",0x53a0,0xc310418d,0xffffffff},
    {"?getMaterial@P_BitmapInterface@@QBEPAVP_Material@@XZ",0x2500,0xc344418b,0xffffffff},
    {"?getZAngle@P_BitmapInterface@@QBEMXZ",0x5360,0xc30c41d9,0xffffffff},
    {"?setColor@P_BitmapInterface@@QAEXABVG_FColor@@@Z",0x5370,0x10418d56,0xffffffff},
    {"?setMaterial@P_BitmapInterface@@QAEXPAVP_Material@@@Z",0x5400,0x0424448b,0xffffffff},
    {"?setSize@P_BitmapInterface@@QAEXMM@Z",0x53b0,0x0424448b,0xffffffff},
    {"?setZAngle@P_BitmapInterface@@QAEXM@Z",0xfa70,0x0424448b,0xffffffff},
};
}
bool P_BitmapInterface::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float & P_BitmapInterface::accessZAngle() {
    using Fn=float & (__thiscall*)(P_BitmapInterface*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
G_FColor const & P_BitmapInterface::getColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_BitmapInterface const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_Material * P_BitmapInterface::getMaterial() const {
    using Fn=P_Material * (__thiscall*)(P_BitmapInterface const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float P_BitmapInterface::getZAngle() const {
    using Fn=float (__thiscall*)(P_BitmapInterface const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
void P_BitmapInterface::setColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_BitmapInterface*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
void P_BitmapInterface::setMaterial(P_Material * a0) {
    using Fn=void (__thiscall*)(P_BitmapInterface*, P_Material *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void P_BitmapInterface::setSize(float a0, float a1) {
    using Fn=void (__thiscall*)(P_BitmapInterface*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1);
}
void P_BitmapInterface::setZAngle(float a0) {
    using Fn=void (__thiscall*)(P_BitmapInterface*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
}
