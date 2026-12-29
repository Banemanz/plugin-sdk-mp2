#include "P_Statistics.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getRenderedTextureAmount@P_Statistics@@SIHXZ",0x290e0,0xffff8be8,0xffffffff},
    {"?getRenderedTextureCount@P_Statistics@@SIHXZ",0x290f0,0xffff7be8,0xffffffff},
};
}
bool P_Statistics::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_Statistics::getRenderedTextureAmount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
int P_Statistics::getRenderedTextureCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
}
