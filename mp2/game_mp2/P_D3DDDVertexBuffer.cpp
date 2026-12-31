#include "P_D3DDDVertexBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?getAlpha@P_D3DDDVertexBuffer@@UBEMH@Z",0x175d0,0x3641b70f,0xffffffff},
    {"?getDiffuseAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x1050,0x3941b60f,0xffffffff},
    {"?getFVF@P_D3DDDVertexBuffer@@UBEKXZ",0x10b0,0xc332418b,0xffffffff},
    {"?getFog@P_D3DDDVertexBuffer@@UBEMH@Z",0x17630,0x3641b70f,0xffffffff},
    {"?getMatrixIndex@P_D3DDDVertexBuffer@@UBEHHH@Z",0x177a0,0x3641b70f,0xffffffff},
    {"?getMatrixIndexAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x10a0,0x3c41b60f,0xffffffff},
    {"?getNormalAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x1040,0x3841b60f,0xffffffff},
    {"?getPositionAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x10f0,0xc32e418b,0xffffffff},
    {"?getSpecularAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x1060,0x3a41b60f,0xffffffff},
    {"?getTextureCoordinateAddress@P_D3DDDVertexBuffer@@UBEPAEH@Z",0x1070,0x0424448b,0xffffffff},
    {"?getVSVectorAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x1080,0x3d41b60f,0xffffffff},
    {"?getVertexAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x10f0,0xc32e418b,0xffffffff},
    {"?getVertexSize@P_D3DDDVertexBuffer@@UBEHXZ",0x1030,0x3641b70f,0xffffffff},
    {"?getWeight@P_D3DDDVertexBuffer@@UBEMHH@Z",0x17710,0xf98b5756,0xffffffff},
    {"?getWeightAddress@P_D3DDDVertexBuffer@@UBEPAEXZ",0x1090,0x3b41b60f,0xffffffff},
    {"?setAlpha@P_D3DDDVertexBuffer@@UAEXHM@Z",0x17b70,0x0824448b,0xffffffff},
    {"?setDiffuseRGB@P_D3DDDVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x17b20,0x3941b60f,0xffffffff},
    {"?setDiffuseRGBA@P_D3DDDVertexBuffer@@UAEXHABVG_Color@@@Z",0x17390,0x4c8bc18b,0xffffffff},
    {"?setFog@P_D3DDDVertexBuffer@@UAEXHM@Z",0x17bf0,0x0824448b,0xffffffff},
    {"?setMatrixIndex@P_D3DDDVertexBuffer@@UAEXHHH@Z",0x174d0,0x3641b70f,0xffffffff},
    {"?setPosition@P_D3DDDVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x17300,0x3641b70f,0xffffffff},
    {"?setSpecularRGB@P_D3DDDVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x17ba0,0x3a41b60f,0xffffffff},
    {"?setSpecularRGBA@P_D3DDDVertexBuffer@@UAEXHABVG_Color@@@Z",0x173c0,0x4c8bc18b,0xffffffff},
    {"?setTextureCoordinate3D@P_D3DDDVertexBuffer@@UAEXHHABV?$M_Vector3Template@M@@@Z",0x17420,0x3641b70f,0xffffffff},
    {"?setVertexNormal@P_D3DDDVertexBuffer@@UAEXHABV?$M_Vector3Template@M@@@Z",0x17360,0x3641b70f,0xffffffff},
    {"?setWeight@P_D3DDDVertexBuffer@@UAEXHHM@Z",0x17490,0xfff18b56,0xffffffff},
};
}
bool P_D3DDDVertexBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_D3DDDVertexBuffer::getAlphaDirect(int a0) const {
    using Fn=float (__thiscall*)(P_D3DDDVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
unsigned char * P_D3DDDVertexBuffer::getDiffuseAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned long P_D3DDDVertexBuffer::getFVFDirect() const {
    using Fn=unsigned long (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float P_D3DDDVertexBuffer::getFogDirect(int a0) const {
    using Fn=float (__thiscall*)(P_D3DDDVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
int P_D3DDDVertexBuffer::getMatrixIndexDirect(int a0, int a1) const {
    using Fn=int (__thiscall*)(P_D3DDDVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0, a1);
}
unsigned char * P_D3DDDVertexBuffer::getMatrixIndexAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
unsigned char * P_D3DDDVertexBuffer::getNormalAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
unsigned char * P_D3DDDVertexBuffer::getPositionAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
unsigned char * P_D3DDDVertexBuffer::getSpecularAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
unsigned char * P_D3DDDVertexBuffer::getTextureCoordinateAddressDirect(int a0) const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
unsigned char * P_D3DDDVertexBuffer::getVSVectorAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
unsigned char * P_D3DDDVertexBuffer::getVertexAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
int P_D3DDDVertexBuffer::getVertexSizeDirect() const {
    using Fn=int (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float P_D3DDDVertexBuffer::getWeightDirect(int a0, int a1) const {
    using Fn=float (__thiscall*)(P_D3DDDVertexBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0, a1);
}
unsigned char * P_D3DDDVertexBuffer::getWeightAddressDirect() const {
    using Fn=unsigned char * (__thiscall*)(P_D3DDDVertexBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
void P_D3DDDVertexBuffer::setAlphaDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setDiffuseRGBADirect(int a0, G_Color const & a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, G_Color const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setFogDirect(int a0, float a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setMatrixIndexDirect(int a0, int a1, int a2) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0, a1, a2);
}
void P_D3DDDVertexBuffer::setPositionDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setSpecularRGBDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setSpecularRGBADirect(int a0, G_Color const & a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, G_Color const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setTextureCoordinate3DDirect(int a0, int a1, M_Vector3Template<float> const & a2) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this, a0, a1, a2);
}
void P_D3DDDVertexBuffer::setVertexNormalDirect(int a0, M_Vector3Template<float> const & a1) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this, a0, a1);
}
void P_D3DDDVertexBuffer::setWeightDirect(int a0, int a1, float a2) {
    using Fn=void (__thiscall*)(P_D3DDDVertexBuffer*, int, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this, a0, a1, a2);
}
}
