#include "P_DisplayMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?canRenderToTextures@P_DisplayMode@@QBE_NXZ",0x2a2e0,0x00a1818b,0xffffffff},
    {"?setBumpSupport@P_DisplayMode@@QAEX_N00@Z",0x2a3b0,0x0424448a,0xffffffff},
    {"?setCubeMapSupport@P_DisplayMode@@QAEX_N@Z",0x2a3f0,0x0424448a,0xffffffff},
    {"?setRenderTargetFormat@P_DisplayMode@@QAEXPBVP_TextureFormat@@PBVP_ZBufferFormat@@@Z",0x2a380,0x0424448b,0xffffffff},
    {"?setVolumeMapSupport@P_DisplayMode@@QAEX_N@Z",0x2a410,0x0424448a,0xffffffff},
};
}
bool P_DisplayMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_DisplayMode::canRenderToTextures() const {
    using Fn=bool (__thiscall*)(P_DisplayMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_DisplayMode::setBumpSupport(bool a0, bool a1, bool a2) {
    using Fn=void (__thiscall*)(P_DisplayMode*, bool, bool, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2);
}
void P_DisplayMode::setCubeMapSupport(bool a0) {
    using Fn=void (__thiscall*)(P_DisplayMode*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
void P_DisplayMode::setRenderTargetFormat(P_TextureFormat const * a0, P_ZBufferFormat const * a1) {
    using Fn=void (__thiscall*)(P_DisplayMode*, P_TextureFormat const *, P_ZBufferFormat const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
void P_DisplayMode::setVolumeMapSupport(bool a0) {
    using Fn=void (__thiscall*)(P_DisplayMode*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
