#include "X_ConsoleMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_BasicModesMFC.dll",0x3f8fde00,0x50000};
constexpr plugin::Binding bindings[]={
    {"?getFadeInTime@X_ConsoleMode@@UBEMXZ",0xaa90,0xf98005d9,0x0000ffff},
    {"?getFadeOutTime@X_ConsoleMode@@UBEMXZ",0xaa90,0xf98005d9,0x0000ffff},
    {"?getTextWindow@X_ConsoleMode@@QBEPAVX_ScrollingTextWindow@@XZ",0xacf0,0x00ae818b,0xffffffff},
    {"?isConstructed@X_ConsoleMode@@QBE_NXZ",0xaa80,0x00a4818a,0xffffffff},
};
}
bool X_ConsoleMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_ConsoleMode::getFadeInTimeDirect() const {
    using Fn=float (__thiscall*)(X_ConsoleMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_ConsoleMode::getFadeOutTimeDirect() const {
    using Fn=float (__thiscall*)(X_ConsoleMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_ScrollingTextWindow * X_ConsoleMode::getTextWindow() const {
    using Fn=X_ScrollingTextWindow * (__thiscall*)(X_ConsoleMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_ConsoleMode::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ConsoleMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
