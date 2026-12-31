#include "P_ReferenceBaseObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?isInsideViewVolume@P_ReferenceBaseObject@@UAE_NPAVP_Camera@@@Z",0x34ee0,0x748b5653,0xffffffff},
};
}
bool P_ReferenceBaseObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_ReferenceBaseObject::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_ReferenceBaseObject*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
}
