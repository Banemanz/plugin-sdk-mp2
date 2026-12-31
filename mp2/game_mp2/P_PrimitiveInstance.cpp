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
    {"?getTextureMatrix@P_PrimitiveInstance@@QBEABV?$M_Matrix4Template@M@@H@Z",0x32f50,0x0424448b,0xffffffff},
    {"?isSorting@P_PrimitiveInstance@@QBE_NXZ",0x5ca0,0xc340418a,0xffffffff},
    {"?setMaterial@P_PrimitiveInstance@@QAEXPAVP_Material@@@Z",0x32a70,0x0424448b,0xffffffff},
    {"?setPixelShaderConstantCount@P_PrimitiveInstance@@QAEXI@Z",0x33d20,0xe968ff6a,0x00ffffff},
    {"?setPrimitive@P_PrimitiveInstance@@QAEXPAVP_Primitive@@@Z",0x32c10,0x8bf18b56,0xffffffff},
    {"?setTextureMatrix@P_PrimitiveInstance@@QAEXHABV?$M_Matrix4Template@M@@@Z",0x340f0,0x24748b56,0xffffffff},
    {"?setVertexShaderConstantCount@P_PrimitiveInstance@@QAEXI@Z",0x33ca0,0xe968ff6a,0x00ffffff},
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
M_Matrix4Template<float> const & P_PrimitiveInstance::getTextureMatrix(int a0) const {
    using Fn=M_Matrix4Template<float> const & (__thiscall*)(P_PrimitiveInstance const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
bool P_PrimitiveInstance::isSorting() const {
    using Fn=bool (__thiscall*)(P_PrimitiveInstance const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
void P_PrimitiveInstance::setMaterial(P_Material * a0) {
    using Fn=void (__thiscall*)(P_PrimitiveInstance*, P_Material *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void P_PrimitiveInstance::setPixelShaderConstantCount(unsigned int a0) {
    using Fn=void (__thiscall*)(P_PrimitiveInstance*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void P_PrimitiveInstance::setPrimitive(P_Primitive * a0) {
    using Fn=void (__thiscall*)(P_PrimitiveInstance*, P_Primitive *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
void P_PrimitiveInstance::setTextureMatrix(int a0, M_Matrix4Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_PrimitiveInstance*, int, M_Matrix4Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0, a1);
}
void P_PrimitiveInstance::setVertexShaderConstantCount(unsigned int a0) {
    using Fn=void (__thiscall*)(P_PrimitiveInstance*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
}
