#include "X_AdvSprite.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
constexpr plugin::Binding bindings[]={
    {"?getAlpha@X_AdvSprite@@QBEMXZ",0x3a40,0x01be81d9,0xffffffff},
    {"?getContainer@X_AdvSprite@@QBEPAVP_ObjectContainer@@XZ",0x3a30,0x01ad818b,0xffffffff},
    {"?getMap@X_AdvSprite@@QBEPAVP_Map@@XZ",0x3a50,0x01b1818b,0xffffffff},
    {"?getMapHeight@X_AdvSprite@@QBEHXZ",0x3a70,0x01b1818b,0xffffffff},
    {"?getMapWidth@X_AdvSprite@@QBEHXZ",0x3a60,0x01b1818b,0xffffffff},
    {"?isConstructed@X_AdvSprite@@QBE_NXZ",0x2d20,0x01ac818a,0xffffffff},
    {"?setAlpha@X_AdvSprite@@QAEXM@Z",0x3ad0,0x042444d9,0xffffffff},
    {"?setContainer@X_AdvSprite@@QAEXPAVP_ObjectContainer@@@Z",0x3a20,0x0424448b,0xffffffff},
};
}
bool X_AdvSprite::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_AdvSprite::getAlpha() const {
    using Fn=float (__thiscall*)(X_AdvSprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_ObjectContainer * X_AdvSprite::getContainer() const {
    using Fn=P_ObjectContainer * (__thiscall*)(X_AdvSprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_Map * X_AdvSprite::getMap() const {
    using Fn=P_Map * (__thiscall*)(X_AdvSprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_AdvSprite::getMapHeight() const {
    using Fn=int (__thiscall*)(X_AdvSprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_AdvSprite::getMapWidth() const {
    using Fn=int (__thiscall*)(X_AdvSprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_AdvSprite::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AdvSprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_AdvSprite::setAlpha(float a0) {
    using Fn=void (__thiscall*)(X_AdvSprite*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void X_AdvSprite::setContainer(P_ObjectContainer * a0) {
    using Fn=void (__thiscall*)(X_AdvSprite*, P_ObjectContainer *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
}
