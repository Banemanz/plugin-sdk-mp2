#include "P_PrimitiveInstance.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getOutputPrimitive@P_PrimitiveInstance@@QBEPAVP_OutputPrimitive@@XZ",0x30ef0,0xc308418b,0xffffffff},
    {"?getPixelShaderConstantCount@P_PrimitiveInstance@@QBEIXZ",0x32c90,0x8534518b,0xffffffff},
    {"?getPrimitive@P_PrimitiveInstance@@QBEPAVP_Primitive@@XZ",0x30ee0,0xc304418b,0xffffffff},
    {"?getVertexShaderConstantCount@P_PrimitiveInstance@@QBEIXZ",0x32c70,0x8524518b,0xffffffff},
    {"?isEnabled@P_PrimitiveInstance@@QBE_NXZ",0x5c70,0xc341418a,0xffffffff},
    {"?getMaterial@P_PrimitiveInstance@@QBEPAVP_Material@@XZ",0x1070,0xc30c418b,0xffffffff},
};
}
bool P_PrimitiveInstance::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_OutputPrimitive * P_PrimitiveInstance::getOutputPrimitive() const {
    using Fn=P_OutputPrimitive * (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int P_PrimitiveInstance::getPixelShaderConstantCount() const {
    using Fn=unsigned int (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_Primitive * P_PrimitiveInstance::getPrimitive() const {
    using Fn=P_Primitive * (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
unsigned int P_PrimitiveInstance::getVertexShaderConstantCount() const {
    using Fn=unsigned int (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool P_PrimitiveInstance::isEnabled() const {
    using Fn=bool (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_Material * P_PrimitiveInstance::getMaterial() const {
    using Fn=P_Material * (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
}
