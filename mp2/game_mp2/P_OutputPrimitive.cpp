#include "P_OutputPrimitive.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getPrimitiveInstance@P_OutputPrimitive@@QBEAAVP_PrimitiveInstance@@XZ",0x30ed0,0x8b08418b,0xffffffff},
    {"?getPrimitiveInstanceIndex@P_OutputPrimitive@@QBEHXZ",0x30ef0,0xc308418b,0xffffffff},
};
}
bool P_OutputPrimitive::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_PrimitiveInstance & P_OutputPrimitive::getPrimitiveInstance() const {
    using Fn=P_PrimitiveInstance & (__thiscall*)(P_OutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int P_OutputPrimitive::getPrimitiveInstanceIndex() const {
    using Fn=int (__thiscall*)(P_OutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
