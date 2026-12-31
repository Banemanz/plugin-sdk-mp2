#include "P_DDVertexBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getVSVectorAddress@P_DDVertexBuffer@@UBEPAEXZ",0x29600,0xccc3c033,0xffffffff},
};
}
bool P_DDVertexBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned char * P_DDVertexBuffer::getVSVectorAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_DDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
