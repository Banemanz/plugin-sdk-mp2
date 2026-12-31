#include "X_ModeSwitch.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getObjectID@X_ModeSwitch@@QBEPBVX_ObjectID@@XZ",0x1150,0xc36e418d,0xffffffff},
    {"?isConstructed@X_ModeSwitch@@QBE_NXZ",0x10c60,0xc304418a,0xffffffff},
    {"?setFocus@X_ModeSwitch@@QAEXXZ",0x32d0,0x8bf18b56,0xffffffff},
};
}
bool X_ModeSwitch::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_ObjectID const * X_ModeSwitch::getObjectID() const {
    using Fn=X_ObjectID const * (__thiscall*)(X_ModeSwitch const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_ModeSwitch::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ModeSwitch const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_ModeSwitch::setFocus() {
    using Fn=void (__thiscall*)(X_ModeSwitch*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
