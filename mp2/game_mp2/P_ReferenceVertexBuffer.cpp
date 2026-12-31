#include "P_ReferenceVertexBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getAlpha@P_ReferenceVertexBuffer@@UBEMH@Z",0x353d0,0x0424448b,0xffffffff},
    {"?getFog@P_ReferenceVertexBuffer@@UBEMH@Z",0x353f0,0x0424448b,0xffffffff},
    {"?getMatrixIndex@P_ReferenceVertexBuffer@@UBEHHH@Z",0x354b0,0x0824448b,0xffffffff},
    {"?getWeight@P_ReferenceVertexBuffer@@UBEMHH@Z",0x354d0,0x0824448b,0xffffffff},
    {"?isDeviceDependentValidated@P_ReferenceVertexBuffer@@UBE_NXZ",0x35520,0xccc301b0,0xffffffff},
    {"?setAlpha@P_ReferenceVertexBuffer@@UAEXHM@Z",0x35170,0x0424448b,0xffffffff},
    {"?setDiffuseRGB@P_ReferenceVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x35110,0x8b34518b,0xffffffff},
    {"?setDiffuseRGBA@P_ReferenceVertexBuffer@@UAEXHABVG_Color@@@Z",0x350b0,0x0824448b,0xffffffff},
    {"?setFog@P_ReferenceVertexBuffer@@UAEXHM@Z",0x35190,0x0424448b,0xffffffff},
    {"?setMatrixIndex@P_ReferenceVertexBuffer@@UAEXHHH@Z",0x35250,0x0824448b,0xffffffff},
    {"?setPosition@P_ReferenceVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x35050,0x8b2c518b,0xffffffff},
    {"?setSpecularRGB@P_ReferenceVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x35140,0x8b38518b,0xffffffff},
    {"?setSpecularRGBA@P_ReferenceVertexBuffer@@UAEXHABVG_Color@@@Z",0x350e0,0x0824448b,0xffffffff},
    {"?setTextureCoordinate3D@P_ReferenceVertexBuffer@@UAEXHHABV?$M_Vector3Template@M@@@Z",0x351e0,0x0424448b,0xffffffff},
    {"?setVertexNormal@P_ReferenceVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x35080,0x8b30518b,0xffffffff},
    {"?setWeight@P_ReferenceVertexBuffer@@UAEXHHM@Z",0x35280,0x0424548b,0xffffffff},
};
}
bool P_ReferenceVertexBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_ReferenceVertexBuffer::getAlphaDirect(int a0) const {
    using Fn=float (__thiscall*)(P_ReferenceVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
float P_ReferenceVertexBuffer::getFogDirect(int a0) const {
    using Fn=float (__thiscall*)(P_ReferenceVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int P_ReferenceVertexBuffer::getMatrixIndexDirect(int a0, int a1) const {
    using Fn=int (__thiscall*)(P_ReferenceVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
float P_ReferenceVertexBuffer::getWeightDirect(int a0, int a1) const {
    using Fn=float (__thiscall*)(P_ReferenceVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
bool P_ReferenceVertexBuffer::isDeviceDependentValidatedDirect() const {
    using Fn=bool (__thiscall*)(P_ReferenceVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void P_ReferenceVertexBuffer::setAlphaDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setDiffuseRGBADirect(int a0, G_Color const & a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, G_Color const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setFogDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setMatrixIndexDirect(int a0, int a1, int a2) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0, a1, a2);
}
void P_ReferenceVertexBuffer::setPositionDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setSpecularRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setSpecularRGBADirect(int a0, G_Color const & a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, G_Color const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setTextureCoordinate3DDirect(int a0, int a1, M_Vector3Template<float> const & a2) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0, a1, a2);
}
void P_ReferenceVertexBuffer::setVertexNormalDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1);
}
void P_ReferenceVertexBuffer::setWeightDirect(int a0, int a1, float a2) {
    using Fn=void (__thiscall*)(P_ReferenceVertexBuffer*, int, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0, a1, a2);
}
}
