#include "G_Image.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"grphmfc.dll",0x3f8fdc93,0x1e000};
constexpr plugin::Binding bindings[]={
    {"?getDdsFormatData@G_Image@@QBEPAXXZ",0x1760,0xc311418b,0xffffffff},
    {"?getDdsFormatSize@G_Image@@QBEIXZ",0x1770,0xc315418b,0xffffffff},
    {"?getImageData@G_Image@@QBEPAVG_Color@@XZ",0x1710,0xc305418b,0xffffffff},
    {"?isConstructed@G_Image@@QBE_NXZ",0x16d0,0xc304418a,0xffffffff},
    {"?isDdsFormat@G_Image@@QBE_NXZ",0x1780,0x8511418b,0xffffffff},
    {"?construct@G_Image@@QAEXPBD@Z",0x3e40,0x6aec8b55,0xffffffff},
    {"?containsAlphaChannel@G_Image@@QBE_NXZ",0x1700,0xc321418a,0xffffffff},
};
}
bool G_Image::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void * G_Image::getDdsFormatData() const {
    using Fn=void * (__thiscall*)(G_Image const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int G_Image::getDdsFormatSize() const {
    using Fn=unsigned int (__thiscall*)(G_Image const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
G_Color * G_Image::getImageData() const {
    using Fn=G_Color * (__thiscall*)(G_Image const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool G_Image::isConstructed() const {
    using Fn=bool (__thiscall*)(G_Image const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool G_Image::isDdsFormat() const {
    using Fn=bool (__thiscall*)(G_Image const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void G_Image::construct(char const * a0) {
    using Fn=void (__thiscall*)(G_Image*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
bool G_Image::containsAlphaChannel() const {
    using Fn=bool (__thiscall*)(G_Image const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
