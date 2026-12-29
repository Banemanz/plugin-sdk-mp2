#include "P_Material.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?enableFogging@P_Material@@QAEX_N@Z",0x1c200,0x8a04418b,0xffffffff},
    {"?enableLighting@P_Material@@QAEX_N@Z",0x1cca0,0x0424448a,0xffffffff},
    {"?enableSpecular@P_Material@@QAEX_N@Z",0x1ceb0,0x0424448a,0xffffffff},
    {"?getAlphaReference@P_Material@@QBEEXZ",0x1c1d0,0x0088818a,0xffffffff},
    {"?getDeviceDependentPixelShader@P_Material@@QBEPAVP_DeviceDependentPixelShader@@XZ",0x1e2e0,0xe0818b51,0xffffffff},
    {"?getDeviceDependentVertexShader@P_Material@@QBEPAVP_DeviceDependentVertexShader@@XZ",0x1e2b0,0xc4818b51,0xffffffff},
    {"?getTexture@P_Material@@QBEPAVP_Map@@I@Z",0x1d380,0x8b0c418b,0xffffffff},
    {"?getTextureCount@P_Material@@QBEHXZ",0xc050,0x850c518b,0xffffffff},
    {"?isOpaque@P_Material@@QBE_NXZ",0xbf90,0x8a04418b,0xffffffff},
    {"?usesAlphaTest@P_Material@@QBE_NXZ",0xbfc0,0x8a04418b,0xffffffff},
    {"?isBlendingEnabled@P_Material@@QBE_NXZ",0x1c1f0,0x8a04418b,0xffffffff},
};
}
bool P_Material::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_Material::enableFogging(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
void P_Material::enableLighting(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
void P_Material::enableSpecular(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
unsigned char P_Material::getAlphaReference() const {
    using Fn=unsigned char (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_DeviceDependentPixelShader * P_Material::getDeviceDependentPixelShader() const {
    using Fn=P_DeviceDependentPixelShader * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_DeviceDependentVertexShader * P_Material::getDeviceDependentVertexShader() const {
    using Fn=P_DeviceDependentVertexShader * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
P_Map * P_Material::getTexture(unsigned int a0) const {
    using Fn=P_Map * (__thiscall*)(P_Material const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
int P_Material::getTextureCount() const {
    using Fn=int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool P_Material::isOpaque() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool P_Material::usesAlphaTest() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool P_Material::isBlendingEnabled() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
}
