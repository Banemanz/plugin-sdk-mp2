#include "P_D3D.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?DRV_beginScene@P_D3D@@UAEXXZ",0x20050,0x6aec8b55,0xffffffff},
    {"?DRV_freeMode@P_D3D@@UAEXXZ",0x1eeb0,0xe8f18b56,0xffffffff},
    {"?DRV_swapBuffer@P_D3D@@UAEXABUtagRECT@@@Z",0x1ff60,0x6aec8b55,0xffffffff},
};
}
bool P_D3D::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_D3D::DRV_beginSceneDirect() {
    using Fn=void (__thiscall*)(P_D3D*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_D3D::DRV_freeModeDirect() {
    using Fn=void (__thiscall*)(P_D3D*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void P_D3D::DRV_swapBufferDirect(tagRECT const & a0) {
    using Fn=void (__thiscall*)(P_D3D*, tagRECT const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
}
