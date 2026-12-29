#include "X_Input.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?getKeyboard@X_Input@@SIPAVX_InputDeviceKeyboard@@XZ",0x1150,0x0110f0a1,0x000000ff},
    {"?getMouse@X_Input@@SIPAVX_InputDeviceMouse@@XZ",0x1160,0x0110f4a1,0x000000ff},
};
}
bool X_Input::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_InputDeviceKeyboard * X_Input::getKeyboard() {
    using Fn=X_InputDeviceKeyboard * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
X_InputDeviceMouse * X_Input::getMouse() {
    using Fn=X_InputDeviceMouse * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
}
