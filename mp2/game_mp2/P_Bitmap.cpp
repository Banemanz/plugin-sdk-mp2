#include "P_Bitmap.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getObjectType@P_Bitmap@@UBEPBDXZ",0xde90,0x042d48b8,0x000000ff},
    {"?isInsideViewVolume@P_Bitmap@@UAE_NPAVP_Camera@@@Z",0xe0e0,0x0424548b,0xffffffff},
    {"?isZooming@P_Bitmap@@QAE_NXZ",0xddf0,0x01a0818a,0xffffffff},
    {"?setZoom@P_Bitmap@@QAEX_N@Z",0xdde0,0x0424448a,0xffffffff},
};
}
bool P_Bitmap::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * P_Bitmap::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_Bitmap const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool P_Bitmap::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_Bitmap*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool P_Bitmap::isZooming() {
    using Fn=bool (__thiscall*)(P_Bitmap*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void P_Bitmap::setZoom(bool a0) {
    using Fn=void (__thiscall*)(P_Bitmap*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
}
