#include "P_D3D.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?DRV_beginScene@P_D3D@@UAEXXZ",0x20050,0x6aec8b55,0xffffffff},
    {"?DRV_freeMode@P_D3D@@UAEXXZ",0x1eeb0,0xe8f18b56,0xffffffff},
    {"?DRV_swapBuffer@P_D3D@@UAEXABUtagRECT@@@Z",0x1ff60,0x6aec8b55,0xffffffff},
    {"?getIBManager@P_D3D@@QBEPAVP_D3DIndexBufferManager@@XZ",0x1d1e0,0x014c818b,0xffffffff},
    {"?getVBManager@P_D3D@@QBEPAVP_D3DVertexBufferManager@@XZ",0x1d1d0,0x0148818b,0xffffffff},
    {"?setPixelShader@P_D3D@@UAEJK@Z",0x23fd0,0x8248158b,0x0000ffff},
    {"?setRenderState@P_D3D@@UAEJKK@Z",0x23e20,0x8238158b,0x0000ffff},
    {"?setTextureStageState@P_D3D@@UAEJKKK@Z",0x23eb0,0x8230158b,0x0000ffff},
    {"?setTransform@P_D3D@@UAEJKPBK@Z",0x23f40,0x0824548b,0xffffffff},
    {"?setVertexShader@P_D3D@@UAEJK@Z",0x23f60,0x8240158b,0x0000ffff},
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
P_D3DIndexBufferManager * P_D3D::getIBManager() const {
    using Fn=P_D3DIndexBufferManager * (__thiscall*)(P_D3D const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_D3DVertexBufferManager * P_D3D::getVBManager() const {
    using Fn=P_D3DVertexBufferManager * (__thiscall*)(P_D3D const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
long P_D3D::setPixelShaderDirect(unsigned long a0) {
    using Fn=long (__thiscall*)(P_D3D*, unsigned long);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
long P_D3D::setRenderStateDirect(unsigned long a0, unsigned long a1) {
    using Fn=long (__thiscall*)(P_D3D*, unsigned long, unsigned long);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1);
}
long P_D3D::setTextureStageStateDirect(unsigned long a0, unsigned long a1, unsigned long a2) {
    using Fn=long (__thiscall*)(P_D3D*, unsigned long, unsigned long, unsigned long);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1, a2);
}
long P_D3D::setTransformDirect(unsigned long a0, unsigned long const * a1) {
    using Fn=long (__thiscall*)(P_D3D*, unsigned long, unsigned long const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
long P_D3D::setVertexShaderDirect(unsigned long a0) {
    using Fn=long (__thiscall*)(P_D3D*, unsigned long);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
}
