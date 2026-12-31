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
}
