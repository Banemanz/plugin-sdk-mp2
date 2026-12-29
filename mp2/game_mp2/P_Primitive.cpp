#include "P_Primitive.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getCPUDriver@P_Primitive@@QBEPAVP_CPUDriver@@XZ",0x30ee0,0xc304418b,0xffffffff},
    {"?getFirstPrimitive@P_Primitive@@SIPAV1@XZ",0x31e80,0x247c0d8b,0x0000ffff},
    {"?getNextPrimitive@P_Primitive@@SIPAV1@XZ",0x32260,0x7c358b56,0x00ffffff},
    {"?getReferenceCount@P_Primitive@@QBEHXZ",0x30ef0,0xc308418b,0xffffffff},
};
}
bool P_Primitive::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_CPUDriver * P_Primitive::getCPUDriver() const {
    using Fn=P_CPUDriver * (__thiscall*)(P_Primitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_Primitive * P_Primitive::getFirstPrimitive() {
    using Fn=P_Primitive * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
P_Primitive * P_Primitive::getNextPrimitive() {
    using Fn=P_Primitive * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
int P_Primitive::getReferenceCount() const {
    using Fn=int (__thiscall*)(P_Primitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
