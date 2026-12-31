#include "X_LevelMaterialInfo.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?usesGlossTexture@X_LevelMaterialInfo@@QBE_NXZ",0x7fc0,0x66018b66,0xffffffff},
    {"?usesReflectionTexture@X_LevelMaterialInfo@@QBE_NXZ",0x82e0,0x66018b66,0xffffffff},
};
}
bool X_LevelMaterialInfo::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_LevelMaterialInfo::usesGlossTexture() const {
    using Fn=bool (__thiscall*)(X_LevelMaterialInfo const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_LevelMaterialInfo::usesReflectionTexture() const {
    using Fn=bool (__thiscall*)(X_LevelMaterialInfo const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
