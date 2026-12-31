#include "P_D3DLineBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?getEndAlpha@P_D3DLineBuffer@@UBEMH@Z",0x6670,0x0424448b,0xffffffff},
    {"?getStartAlpha@P_D3DLineBuffer@@UBEMH@Z",0x6610,0x0424448b,0xffffffff},
    {"?isDeviceDependentValidated@P_D3DLineBuffer@@UBE_NXZ",0x66a0,0x8df18b56,0xffffffff},
    {"?setEndAlpha@P_D3DLineBuffer@@UAEXHM@Z",0x6de0,0x0824448b,0xffffffff},
    {"?setEndDiffuseRGB@P_D3DLineBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x65a0,0x0824448b,0xffffffff},
    {"?setEndDiffuseRGBA@P_D3DLineBuffer@@UAEXHABVG_FColor@@@Z",0x6560,0x0824448b,0xffffffff},
    {"?setEndPosition@P_D3DLineBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x6520,0x8b2c518b,0xffffffff},
    {"?setStartAlpha@P_D3DLineBuffer@@UAEXHM@Z",0x6da0,0x0824448b,0xffffffff},
    {"?setStartDiffuseRGB@P_D3DLineBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x64e0,0x0824448b,0xffffffff},
    {"?setStartDiffuseRGBA@P_D3DLineBuffer@@UAEXHABVG_FColor@@@Z",0x64a0,0x0824448b,0xffffffff},
    {"?setStartPosition@P_D3DLineBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x6460,0x0424448b,0xffffffff},
};
}
bool P_D3DLineBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_D3DLineBuffer::getEndAlphaDirect(int a0) const {
    using Fn=float (__thiscall*)(P_D3DLineBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
float P_D3DLineBuffer::getStartAlphaDirect(int a0) const {
    using Fn=float (__thiscall*)(P_D3DLineBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool P_D3DLineBuffer::isDeviceDependentValidatedDirect() const {
    using Fn=bool (__thiscall*)(P_D3DLineBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void P_D3DLineBuffer::setEndAlphaDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
void P_D3DLineBuffer::setEndDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
void P_D3DLineBuffer::setEndDiffuseRGBADirect(int a0, G_FColor const & a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1);
}
void P_D3DLineBuffer::setEndPositionDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1);
}
void P_D3DLineBuffer::setStartAlphaDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
void P_D3DLineBuffer::setStartDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void P_D3DLineBuffer::setStartDiffuseRGBADirect(int a0, G_FColor const & a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0, a1);
}
void P_D3DLineBuffer::setStartPositionDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DLineBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0, a1);
}
}
