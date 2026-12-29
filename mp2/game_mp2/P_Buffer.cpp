#include "P_Buffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getCPUDriver@P_Buffer@@QBEPAVP_CPUDriver@@XZ",0x26b50,0xc326418b,0xffffffff},
    {"?getFormat@P_Buffer@@QBEABVP_VertexFormat@@XZ",0x5350,0xc30c418d,0xffffffff},
    {"?getMaximumCount@P_Buffer@@QBEIXZ",0x30ee0,0xc304418b,0xffffffff},
    {"?getUsedCount@P_Buffer@@QBEIXZ",0x30ef0,0xc308418b,0xffffffff},
    {"?isConstructed@P_Buffer@@QBE_NXZ",0x5ef0,0xc325418a,0xffffffff},
    {"?isLocked@P_Buffer@@QBE_NXZ",0x5f00,0xc324418a,0xffffffff},
};
}
bool P_Buffer::IsAvailable(const char* n) noexcept {return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),n);}
P_CPUDriver * P_Buffer::getCPUDriver() const {using Fn=P_CPUDriver * (__thiscall*)(P_Buffer const*);return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);}
P_VertexFormat const & P_Buffer::getFormat() const {using Fn=P_VertexFormat const & (__thiscall*)(P_Buffer const*);return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);}
unsigned int P_Buffer::getMaximumCount() const {using Fn=unsigned int (__thiscall*)(P_Buffer const*);return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);}
unsigned int P_Buffer::getUsedCount() const {using Fn=unsigned int (__thiscall*)(P_Buffer const*);return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);}
bool P_Buffer::isConstructed() const {using Fn=bool (__thiscall*)(P_Buffer const*);return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);}
bool P_Buffer::isLocked() const {using Fn=bool (__thiscall*)(P_Buffer const*);return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);}
}
