#include "X_GraphicNovelMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_BasicModesMFC.dll",0x3f8fde00,0x50000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_GraphicNovelMode@@QBE_NXZ",0x2a840,0x0094818a,0xffffffff},
};
}
bool X_GraphicNovelMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_GraphicNovelMode::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GraphicNovelMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
