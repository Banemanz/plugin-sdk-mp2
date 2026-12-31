#include "P_Sprite.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getObjectType@P_Sprite@@UBEPBDXZ",0xea70,0x042e18b8,0x000000ff},
    {"?isInsideViewVolume@P_Sprite@@UAE_NPAVP_Camera@@@Z",0x9e20,0x0003fc68,0xffffffff},
    {"?isUVAdjustmentEnabled@P_Sprite@@QBE_NXZ",0xea60,0x01a8818a,0xffffffff},
    {"?setScreenPosition@P_Sprite@@QAEXMM@Z",0x86a0,0x0424448b,0xffffffff},
};
}
bool P_Sprite::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * P_Sprite::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_Sprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool P_Sprite::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_Sprite*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool P_Sprite::isUVAdjustmentEnabled() const {
    using Fn=bool (__thiscall*)(P_Sprite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void P_Sprite::setScreenPosition(float a0, float a1) {
    using Fn=void (__thiscall*)(P_Sprite*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
}
