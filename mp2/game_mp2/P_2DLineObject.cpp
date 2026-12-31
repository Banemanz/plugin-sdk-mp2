#include "P_2DLineObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getObjectType@P_2DLineObject@@UBEPBDXZ",0xcf30,0x042c94b8,0x000000ff},
    {"?isInsideViewVolume@P_2DLineObject@@UAE_NPAVP_Camera@@@Z",0xcf40,0x00fffc68,0xffffffff},
};
}
bool P_2DLineObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * P_2DLineObject::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_2DLineObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool P_2DLineObject::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_2DLineObject*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
}
