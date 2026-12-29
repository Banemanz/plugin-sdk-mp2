#include "X_Projectile.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getExplosionVisualization@X_Projectile@@SI_NXZ",0x897a0,0x1a81d8a0,0x000000ff},
    {"?setExplosionVisualization@X_Projectile@@SIX_N@Z",0x89790,0x81d80d88,0x0000ffff},
};
}
bool X_Projectile::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_Projectile::getExplosionVisualization() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
void X_Projectile::setExplosionVisualization(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(a0);
}
}
