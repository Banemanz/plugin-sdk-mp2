#include "X_SharedDBSkinItem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAnimationContainer@X_SharedDBSkinItem@@QBEPBVX_SharedDBAnimationContainer@@XZ",0x19af0,0xc354418b,0xffffffff},
    {"?isConstructed@X_SharedDBSkinItem@@QBE_NXZ",0x25e70,0xc374418a,0xffffffff},
};
}
bool X_SharedDBSkinItem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBAnimationContainer const * X_SharedDBSkinItem::getAnimationContainer() const {
    using Fn=X_SharedDBAnimationContainer const * (__thiscall*)(X_SharedDBSkinItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBSkinItem::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkinItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
