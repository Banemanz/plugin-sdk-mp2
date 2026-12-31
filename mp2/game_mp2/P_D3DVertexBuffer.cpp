#include "P_D3DVertexBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?getAlpha@P_D3DVertexBuffer@@UBEMH@Z",0x5f50,0x8b34418b,0xffffffff},
    {"?getFog@P_D3DVertexBuffer@@UBEMH@Z",0x5f70,0x8b38418b,0xffffffff},
    {"?getMatrixIndex@P_D3DVertexBuffer@@UBEHHH@Z",0x6030,0x0824448b,0xffffffff},
    {"?getVSVector1@P_D3DVertexBuffer@@UBEMHH@Z",0x6070,0xfff18b56,0xffffffff},
    {"?getWeight@P_D3DVertexBuffer@@UBEMHH@Z",0x6050,0x0824448b,0xffffffff},
    {"?isDeviceDependentValidated@P_D3DVertexBuffer@@UBE_NXZ",0x6170,0x8df18b56,0xffffffff},
    {"?setAlpha@P_D3DVertexBuffer@@UAEXHM@Z",0x6af0,0x0824448b,0xffffffff},
    {"?setDiffuseRGB@P_D3DVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x5d00,0x0824448b,0xffffffff},
    {"?setDiffuseRGBA@P_D3DVertexBuffer@@UAEXHABVG_Color@@@Z",0x5ca0,0x0824448b,0xffffffff},
    {"?setFog@P_D3DVertexBuffer@@UAEXHM@Z",0x6b20,0x0824448b,0xffffffff},
    {"?setMatrixIndex@P_D3DVertexBuffer@@UAEXHHH@Z",0x5e20,0x0824448b,0xffffffff},
    {"?setPosition@P_D3DVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x5c20,0x8b2c518b,0xffffffff},
    {"?setSpecularRGB@P_D3DVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x5d30,0x0824448b,0xffffffff},
    {"?setSpecularRGBA@P_D3DVertexBuffer@@UAEXHABVG_Color@@@Z",0x5cd0,0x0824448b,0xffffffff},
    {"?setTextureCoordinate3D@P_D3DVertexBuffer@@UAEXHHABV?$M_Vector3Template@M@@@Z",0x5da0,0x0424448b,0xffffffff},
    {"?setVSVector1@P_D3DVertexBuffer@@UAEXHHM@Z",0x6b50,0xfff18b56,0xffffffff},
    {"?setVSVector3@P_D3DVertexBuffer@@UAEXHHABV?$M_Vector3Template@M@@@Z",0x6be0,0xfff18b56,0xffffffff},
    {"?setVertexNormal@P_D3DVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x5c60,0x8b30518b,0xffffffff},
    {"?setWeight@P_D3DVertexBuffer@@UAEXHHM@Z",0x5e60,0x0824548b,0xffffffff},
};
}
bool P_D3DVertexBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_D3DVertexBuffer::getAlphaDirect(int a0) const {
    using Fn=float (__thiscall*)(P_D3DVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
float P_D3DVertexBuffer::getFogDirect(int a0) const {
    using Fn=float (__thiscall*)(P_D3DVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int P_D3DVertexBuffer::getMatrixIndexDirect(int a0, int a1) const {
    using Fn=int (__thiscall*)(P_D3DVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
float P_D3DVertexBuffer::getVSVector1Direct(int a0, int a1) const {
    using Fn=float (__thiscall*)(P_D3DVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
float P_D3DVertexBuffer::getWeightDirect(int a0, int a1) const {
    using Fn=float (__thiscall*)(P_D3DVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
bool P_D3DVertexBuffer::isDeviceDependentValidatedDirect() const {
    using Fn=bool (__thiscall*)(P_D3DVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void P_D3DVertexBuffer::setAlphaDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1);
}
void P_D3DVertexBuffer::setDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
void P_D3DVertexBuffer::setDiffuseRGBADirect(int a0, G_Color const & a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, G_Color const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void P_D3DVertexBuffer::setFogDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0, a1);
}
void P_D3DVertexBuffer::setMatrixIndexDirect(int a0, int a1, int a2) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0, a1, a2);
}
void P_D3DVertexBuffer::setPositionDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0, a1);
}
void P_D3DVertexBuffer::setSpecularRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0, a1);
}
void P_D3DVertexBuffer::setSpecularRGBADirect(int a0, G_Color const & a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, G_Color const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0, a1);
}
void P_D3DVertexBuffer::setTextureCoordinate3DDirect(int a0, int a1, M_Vector3Template<float> const & a2) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1, a2);
}
void P_D3DVertexBuffer::setVSVector1Direct(int a0, int a1, float a2) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0, a1, a2);
}
void P_D3DVertexBuffer::setVSVector3Direct(int a0, int a1, M_Vector3Template<float> const & a2) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0, a1, a2);
}
void P_D3DVertexBuffer::setVertexNormalDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0, a1);
}
void P_D3DVertexBuffer::setWeightDirect(int a0, int a1, float a2) {
    using Fn=void (__thiscall*)(P_D3DVertexBuffer*, int, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0, a1, a2);
}
}
