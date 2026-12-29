#include "X_LevelRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getVolumeLighting@X_LevelRoom@@QBEPBVX_LevelVolumeLighting@@XZ",0xbf60,0xc370418b,0xffffffff},
    {"?getMesh@X_LevelRoom@@QBEPAVP_VirtualObject@@XZ",0xbf10,0xe968498b,0xffffffff},
};
}
bool X_LevelRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelVolumeLighting const * X_LevelRoom::getVolumeLighting() const {
    using Fn=X_LevelVolumeLighting const * (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_VirtualObject * X_LevelRoom::getMesh() const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
