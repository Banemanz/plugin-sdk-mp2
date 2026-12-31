#include "P_D3DDDIndexBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?getIndex@P_D3DDDIndexBuffer@@UBEHH@Z",0x8040,0x8b2e418b,0xffffffff},
    {"?getIndexAddress@P_D3DDDIndexBuffer@@UBEPAGXZ",0x10f0,0xc32e418b,0xffffffff},
    {"?setIndex@P_D3DDDIndexBuffer@@UAEXHH@Z",0x8020,0x662e418b,0xffffffff},
};
}
bool P_D3DDDIndexBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_D3DDDIndexBuffer::getIndexDirect(int a0) const {
    using Fn=int (__thiscall*)(P_D3DDDIndexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
unsigned short * P_D3DDDIndexBuffer::getIndexAddressDirect() const {
    using Fn=unsigned short * (__thiscall*)(P_D3DDDIndexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void P_D3DDDIndexBuffer::setIndexDirect(int a0, int a1) {
    using Fn=void (__thiscall*)(P_D3DDDIndexBuffer*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
}
