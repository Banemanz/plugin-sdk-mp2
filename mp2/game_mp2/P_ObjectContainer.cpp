#include "P_ObjectContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getFirstChild@P_ObjectContainer@@QAEPAVP_BaseObject@@XZ",0x30ef0,0xc308418b,0xffffffff},
    {"?getFirstPrefixChild@P_ObjectContainer@@QAEPAVP_BaseObject@@XZ",0x1120,0x8508418b,0xffffffff},
    {"?getLastChild@P_ObjectContainer@@QAEPAVP_BaseObject@@XZ",0x1070,0xc30c418b,0xffffffff},
    {"?getNextChild@P_ObjectContainer@@QAEPAVP_BaseObject@@PAV2@@Z",0x1060,0x0424448b,0xffffffff},
    {"?getNextPrefixChild@P_ObjectContainer@@QAEPAVP_BaseObject@@XZ",0x1160,0x05ffe8a1,0x000000ff},
    {"?getPreviousChild@P_ObjectContainer@@QAEPAVP_BaseObject@@PAV2@@Z",0x1050,0x0424448b,0xffffffff},
};
}
bool P_ObjectContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_BaseObject * P_ObjectContainer::getFirstChild() {
    using Fn=P_BaseObject * (__thiscall*)(P_ObjectContainer*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_BaseObject * P_ObjectContainer::getFirstPrefixChild() {
    using Fn=P_BaseObject * (__thiscall*)(P_ObjectContainer*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_BaseObject * P_ObjectContainer::getLastChild() {
    using Fn=P_BaseObject * (__thiscall*)(P_ObjectContainer*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
P_BaseObject * P_ObjectContainer::getNextChild(P_BaseObject * a0) {
    using Fn=P_BaseObject * (__thiscall*)(P_ObjectContainer*, P_BaseObject *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
P_BaseObject * P_ObjectContainer::getNextPrefixChild() {
    using Fn=P_BaseObject * (__thiscall*)(P_ObjectContainer*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_BaseObject * P_ObjectContainer::getPreviousChild(P_BaseObject * a0) {
    using Fn=P_BaseObject * (__thiscall*)(P_ObjectContainer*, P_BaseObject *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
