#include "G_ImageCollection.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"grphmfc.dll",0x3f8fdc93,0x1e000};
constexpr plugin::Binding bindings[]={
    {"?getImage@G_ImageCollection@@QAEPAVG_Image@@XZ",0x46d0,0xc30c418d,0xffffffff},
    {"?getImage@G_ImageCollection@@QBEPBVG_Image@@XZ",0x46d0,0xc30c418d,0xffffffff},
    {"?getUnusedTexels@G_ImageCollection@@QBEHXZ",0x4790,0xc33a418b,0xffffffff},
    {"?getUsagePercentage@G_ImageCollection@@QBEMXZ",0x4760,0x29418b51,0xffffffff},
};
}
bool G_ImageCollection::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
G_Image * G_ImageCollection::getImage() {
    using Fn=G_Image * (__thiscall*)(G_ImageCollection*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
G_Image const * G_ImageCollection::getImage() const {
    using Fn=G_Image const * (__thiscall*)(G_ImageCollection const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int G_ImageCollection::getUnusedTexels() const {
    using Fn=int (__thiscall*)(G_ImageCollection const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float G_ImageCollection::getUsagePercentage() const {
    using Fn=float (__thiscall*)(G_ImageCollection const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
