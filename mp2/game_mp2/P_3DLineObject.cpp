#include "P_3DLineObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getObjectType@P_3DLineObject@@UBEPBDXZ",0xcf50,0x042ca4b8,0x000000ff},
    {"?isInsideViewVolume@P_3DLineObject@@UAE_NPAVP_Camera@@@Z",0xcf60,0x00fffe68,0xffffffff},
};
}
bool P_3DLineObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * P_3DLineObject::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_3DLineObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool P_3DLineObject::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_3DLineObject*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
}
