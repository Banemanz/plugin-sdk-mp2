#include "P_OutputPrimitive.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getPrimitiveInstance@P_OutputPrimitive@@QBEAAVP_PrimitiveInstance@@XZ",0x30ed0,0x8b08418b,0xffffffff},
    {"?getPrimitiveInstanceIndex@P_OutputPrimitive@@QBEHXZ",0x30ef0,0xc308418b,0xffffffff},
    {"?getFirstOutputPrimitive@P_OutputPrimitive@@SIPAV1@XZ",0x31060,0x245c0d8b,0x0000ffff},
    {"?getNextOutputPrimitive@P_OutputPrimitive@@SIPAV1@XZ",0x313d0,0x5c358b56,0x00ffffff},
    {"?getObject@P_OutputPrimitive@@QBEPAVP_VirtualObject@@XZ",0x30ee0,0xc304418b,0xffffffff},
    {"?setPrimitiveInstance@P_OutputPrimitive@@QAEXPAVP_VirtualObject@@H@Z",0x30f60,0x0424448b,0xffffffff},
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
P_OutputPrimitive * P_OutputPrimitive::getFirstOutputPrimitive() {
    using Fn=P_OutputPrimitive * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
P_OutputPrimitive * P_OutputPrimitive::getNextOutputPrimitive() {
    using Fn=P_OutputPrimitive * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
P_VirtualObject * P_OutputPrimitive::getObject() const {
    using Fn=P_VirtualObject * (__thiscall*)(P_OutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void P_OutputPrimitive::setPrimitiveInstance(P_VirtualObject * a0, int a1) {
    using Fn=void (__thiscall*)(P_OutputPrimitive*, P_VirtualObject *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1);
}
}
