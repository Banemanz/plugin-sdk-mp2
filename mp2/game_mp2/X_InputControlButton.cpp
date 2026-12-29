#include "X_InputControlButton.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?get@X_InputControlButton@@QBE_NXZ",0x3100,0x8bf18b56,0xffffffff},
    {"?getReleased@X_InputControlButton@@QBE_NXZ",0x32a0,0x8bf18b56,0xffffffff},
    {"?getSingleClicked@X_InputControlButton@@QBE_NXZ",0x31e0,0x8bf18b56,0xffffffff},
};
}
bool X_InputControlButton::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_InputControlButton::get() const {
    using Fn=bool (__thiscall*)(X_InputControlButton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_InputControlButton::getReleased() const {
    using Fn=bool (__thiscall*)(X_InputControlButton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_InputControlButton::getSingleClicked() const {
    using Fn=bool (__thiscall*)(X_InputControlButton const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
