#include "X_Camera.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getListener@X_Camera@@QBEPAVS_Listener@@XZ",0xe340,0x0489818b,0xffffffff},
    {"?isConstructed@X_Camera@@QBE_NXZ",0xe330,0x0488818a,0xffffffff},
};
}
bool X_Camera::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
S_Listener * X_Camera::getListener() const {
    using Fn=S_Listener * (__thiscall*)(X_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_Camera::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Camera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
