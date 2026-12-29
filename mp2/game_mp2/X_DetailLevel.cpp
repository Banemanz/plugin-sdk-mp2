#include "X_DetailLevel.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getPixelShaderSkinning@X_DetailLevel@@SI_NXZ",0xfc3c0,0x1a6b6fa0,0x000000ff},
    {"?setPixelShaderSkinning@X_DetailLevel@@SIX_N@Z",0xfc3d0,0x6b6f0d88,0x0000ffff},
};
}
bool X_DetailLevel::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_DetailLevel::getPixelShaderSkinning() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
void X_DetailLevel::setPixelShaderSkinning(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(a0);
}
}
