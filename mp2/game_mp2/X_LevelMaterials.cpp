#include "X_LevelMaterials.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getMaterial@X_LevelMaterials@@QBEPAVP_Material@@H@Z",0x8160,0x8b34418b,0xffffffff},
    {"?getTextureAnimationDefaultFrame@X_LevelMaterials@@QBEHH@Z",0x81b0,0x0424448b,0xffffffff},
    {"?getTextureAnimationFPS@X_LevelMaterials@@QBEHH@Z",0x8190,0x0424448b,0xffffffff},
    {"?getTextureAnimationFrameCount@X_LevelMaterials@@QBEHH@Z",0x8170,0x0424448b,0xffffffff},
    {"?isConstructed@X_LevelMaterials@@QBE_NXZ",0xafb0,0xc340418a,0xffffffff},
    {"?setCubeMaps@X_LevelMaterials@@SIX_N@Z",0x82c0,0xb4400d88,0x0000ffff},
    {"?setDetailTextures@X_LevelMaterials@@SIX_N@Z",0x82a0,0xb7110d88,0x0000ffff},
    {"?setPrimitiveVisualization@X_LevelMaterials@@SIX_N@Z",0x8250,0xb7100d88,0x0000ffff},
    {"?setTextureAnimationFrame@X_LevelMaterials@@QAEXHE@Z",0x81d0,0x01b710a0,0x000000ff},
    {"?setTextureMipmaps@X_LevelMaterials@@SIXH@Z",0x8270,0xb43c0d89,0x0000ffff},
};
}
bool X_LevelMaterials::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_Material * X_LevelMaterials::getMaterial(int a0) const {
    using Fn=P_Material * (__thiscall*)(X_LevelMaterials const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_LevelMaterials::getTextureAnimationDefaultFrame(int a0) const {
    using Fn=int (__thiscall*)(X_LevelMaterials const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int X_LevelMaterials::getTextureAnimationFPS(int a0) const {
    using Fn=int (__thiscall*)(X_LevelMaterials const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_LevelMaterials::getTextureAnimationFrameCount(int a0) const {
    using Fn=int (__thiscall*)(X_LevelMaterials const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
bool X_LevelMaterials::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelMaterials const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void X_LevelMaterials::setCubeMaps(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(a0);
}
void X_LevelMaterials::setDetailTextures(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0);
}
void X_LevelMaterials::setPrimitiveVisualization(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(a0);
}
void X_LevelMaterials::setTextureAnimationFrame(int a0, unsigned char a1) {
    using Fn=void (__thiscall*)(X_LevelMaterials*, int, unsigned char);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void X_LevelMaterials::setTextureMipmaps(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(a0);
}
}
