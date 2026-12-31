#include "X_DebugText.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?setFont@X_DebugText@@SIXPAVP_Font@@@Z",0xada0,0xa5d80d89,0x0000ffff},
};
}
bool X_DebugText::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_DebugText::setFont(P_Font * a0) {
    using Fn=void (__fastcall*)(P_Font *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(a0);
}
}
