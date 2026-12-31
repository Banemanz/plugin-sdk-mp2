#include "P_LayerArray.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?isAssociative@P_LayerArray@@QAE_NH@Z",0x1ba30,0x8b04418b,0xffffffff},
};
}
bool P_LayerArray::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_LayerArray::isAssociative(int a0) {
    using Fn=bool (__thiscall*)(P_LayerArray*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
}
