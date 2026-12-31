#include "P_UserData.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?setName@P_UserData@@QAEXPBD@Z",0x20b0,0x24748b56,0xffffffff},
};
}
bool P_UserData::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_UserData::setName(char const * a0) {
    using Fn=void (__thiscall*)(P_UserData*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
}
