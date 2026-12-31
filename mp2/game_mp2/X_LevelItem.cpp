#include "X_LevelItem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getObjectID@X_LevelItem@@QBEABVX_ObjectID@@XZ",0xe61f0,0x0094818d,0xffffffff},
};
}
bool X_LevelItem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_ObjectID const & X_LevelItem::getObjectID() const {
    using Fn=X_ObjectID const & (__thiscall*)(X_LevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
