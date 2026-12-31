#include "P_DisplayMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?canRenderToTextures@P_DisplayMode@@QBE_NXZ",0x2a2e0,0x00a1818b,0xffffffff},
};
}
bool P_DisplayMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_DisplayMode::canRenderToTextures() const {
    using Fn=bool (__thiscall*)(P_DisplayMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
