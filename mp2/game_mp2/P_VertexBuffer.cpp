#include "P_VertexBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getVSVector1@P_VertexBuffer@@UBEMHH@Z",0x5ff0,0x229405d9,0x0000ffff},
    {"?setVSVector1@P_VertexBuffer@@UAEXHHAAM@Z",0x9ce0,0xcc000cc2,0xffffffff},
    {"?setVSVector3@P_VertexBuffer@@UAEXHHABV?$M_Vector3Template@M@@@Z",0x9ce0,0xcc000cc2,0xffffffff},
};
}
bool P_VertexBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_VertexBuffer::getVSVector1Direct(int a0, int a1) const {
    using Fn=float (__thiscall*)(P_VertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
void P_VertexBuffer::setVSVector1Direct(int a0, int a1, float & a2) {
    using Fn=void (__thiscall*)(P_VertexBuffer*, int, int, float &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2);
}
void P_VertexBuffer::setVSVector3Direct(int a0, int a1, M_Vector3Template<float> const & a2) {
    using Fn=void (__thiscall*)(P_VertexBuffer*, int, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1, a2);
}
}
