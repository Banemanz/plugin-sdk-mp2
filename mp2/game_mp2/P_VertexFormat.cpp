#include "P_VertexFormat.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?areTrianglesDynamic@P_VertexFormat@@QBE_NXZ",0x5b30,0xe8c1018b,0xffffffff},
    {"?getBoneCount@P_VertexFormat@@QBEHXZ",0x5aa0,0xe8c1018b,0xffffffff},
    {"?getTextureCoordinateCount@P_VertexFormat@@QBEHXZ",0x5990,0xe083018b,0xffffffff},
    {"?getVSVectorCount@P_VertexFormat@@QBEHXZ",0x5a60,0xd104418b,0xffffffff},
    {"?getVSVectorType@P_VertexFormat@@QBEHXZ",0x5a90,0xc104418b,0xffffffff},
    {"?hasDiffuseAndAlpha@P_VertexFormat@@QBE_NXZ",0x5830,0xe8c1018b,0xffffffff},
    {"?hasNormal@P_VertexFormat@@QBE_NXZ",0x5820,0xe8c1018b,0xffffffff},
    {"?hasPosition@P_VertexFormat@@QBE_NXZ",0x5810,0xe8c1018b,0xffffffff},
    {"?hasSpecularAndFog@P_VertexFormat@@QBE_NXZ",0x5840,0xe8c1018b,0xffffffff},
    {"?hasTriangleIndices@P_VertexFormat@@QBE_NXZ",0x5b60,0xe083018b,0xffffffff},
    {"?hasTriangleNormals@P_VertexFormat@@QBE_NXZ",0x5b90,0xe8d1018b,0xffffffff},
    {"?isDynamic@P_VertexFormat@@QBE_NXZ",0x5b40,0x8304418b,0xffffffff},
    {"?isTextureCoordinateSet2D@P_VertexFormat@@QBE_NH@Z",0x58d0,0x0424548b,0xffffffff},
    {"?isTextureCoordinateSet3D@P_VertexFormat@@QBE_NH@Z",0x5910,0x0424548b,0xffffffff},
    {"?isTextureCoordinateSet4D@P_VertexFormat@@QBE_NH@Z",0x5950,0x0424548b,0xffffffff},
    {"?isTransformed@P_VertexFormat@@QBE_NXZ",0x5b30,0xe8c1018b,0xffffffff},
    {"?isUsageNPatches@P_VertexFormat@@QBE_NXZ",0x5ab0,0xc104418b,0xffffffff},
    {"?isUsageReadAccess@P_VertexFormat@@QBE_NXZ",0x5ad0,0xc104418b,0xffffffff},
    {"?isUsageSoftware@P_VertexFormat@@QBE_NXZ",0x5b10,0xc104418b,0xffffffff},
    {"?isUsageSystemMemory@P_VertexFormat@@QBE_NXZ",0x5af0,0xc104418b,0xffffffff},
    {"?isZero@P_VertexFormat@@QBE_NXZ",0x5bf0,0x75003983,0xffffffff},
    {"?set@P_VertexFormat@@QAEXII@Z",0x5c10,0x0824448b,0xffffffff},
    {"?setBoneCount@P_VertexFormat@@QAEXH@Z",0x6960,0x0000a164,0xffffffff},
    {"?setBoneCountChanged@P_VertexFormat@@QAEXXZ",0x5c20,0x07000981,0xffffffff},
    {"?setDynamic@P_VertexFormat@@QAEXXZ",0x5b50,0x01044983,0xffffffff},
    {"?setHasDiffuseAndAlpha@P_VertexFormat@@QAEXXZ",0x5870,0xc3400983,0xffffffff},
    {"?setHasNormal@P_VertexFormat@@QAEXXZ",0x5860,0xc3200983,0xffffffff},
    {"?setHasPosition@P_VertexFormat@@QAEXXZ",0x5850,0xc3100983,0xffffffff},
    {"?setHasSpecularAndFog@P_VertexFormat@@QAEXXZ",0x5880,0x00800981,0xffffffff},
    {"?setHasTriangleIndices@P_VertexFormat@@QAEXXZ",0x5b70,0xc3010983,0xffffffff},
    {"?setHasTriangleNormals@P_VertexFormat@@QAEXXZ",0x5ba0,0xc3020983,0xffffffff},
    {"?setTextureCoordinateCount@P_VertexFormat@@QAEXH@Z",0x5a30,0x548b018b,0xffffffff},
    {"?setTextureCoordinateCountChanged@P_VertexFormat@@QAEXXZ",0x5c30,0xc30f0983,0xffffffff},
    {"?setTextureCoordinateSet2D@P_VertexFormat@@QAEXH@Z",0x59a0,0x4c8bc18b,0xffffffff},
    {"?setTextureCoordinateSet3D@P_VertexFormat@@QAEXH@Z",0x59d0,0x4c8bc18b,0xffffffff},
    {"?setTextureCoordinateSet4D@P_VertexFormat@@QAEXH@Z",0x5a00,0x4c8bc18b,0xffffffff},
    {"?setTransformed@P_VertexFormat@@QAEXXZ",0x5bc0,0x00000981,0xffffffff},
    {"?setTrianglesAreDynamic@P_VertexFormat@@QAEXXZ",0x5bc0,0x00000981,0xffffffff},
    {"?setUsageNPatches@P_VertexFormat@@QAEXXZ",0x5ac0,0x00044981,0xffffffff},
    {"?setUsageReadAccess@P_VertexFormat@@QAEXXZ",0x5ae0,0x00044981,0xffffffff},
    {"?setUsageSoftware@P_VertexFormat@@QAEXXZ",0x5b20,0x00044981,0xffffffff},
    {"?setUsageSystemMemory@P_VertexFormat@@QAEXXZ",0x5b00,0x00044981,0xffffffff},
    {"?setVSVectorCount@P_VertexFormat@@QAEXH@Z",0x5a40,0x8b04418b,0xffffffff},
    {"?setVSVectorCountChanged@P_VertexFormat@@QAEXXZ",0x5c40,0x3e044983,0xffffffff},
    {"?setVSVectorType@P_VertexFormat@@QAEXH@Z",0x5a70,0x0424448b,0xffffffff},
};
}
bool P_VertexFormat::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_VertexFormat::areTrianglesDynamic() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int P_VertexFormat::getBoneCount() const {
    using Fn=int (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int P_VertexFormat::getTextureCoordinateCount() const {
    using Fn=int (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int P_VertexFormat::getVSVectorCount() const {
    using Fn=int (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int P_VertexFormat::getVSVectorType() const {
    using Fn=int (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool P_VertexFormat::hasDiffuseAndAlpha() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool P_VertexFormat::hasNormal() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool P_VertexFormat::hasPosition() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool P_VertexFormat::hasSpecularAndFog() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool P_VertexFormat::hasTriangleIndices() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool P_VertexFormat::hasTriangleNormals() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool P_VertexFormat::isDynamic() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool P_VertexFormat::isTextureCoordinateSet2D(int a0) const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
bool P_VertexFormat::isTextureCoordinateSet3D(int a0) const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
bool P_VertexFormat::isTextureCoordinateSet4D(int a0) const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
bool P_VertexFormat::isTransformed() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
bool P_VertexFormat::isUsageNPatches() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
bool P_VertexFormat::isUsageReadAccess() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
bool P_VertexFormat::isUsageSoftware() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
bool P_VertexFormat::isUsageSystemMemory() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
bool P_VertexFormat::isZero() const {
    using Fn=bool (__thiscall*)(P_VertexFormat const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
void P_VertexFormat::set(unsigned int a0, unsigned int a1) {
    using Fn=void (__thiscall*)(P_VertexFormat*, unsigned int, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0, a1);
}
void P_VertexFormat::setBoneCount(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this, a0);
}
void P_VertexFormat::setBoneCountChanged() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
void P_VertexFormat::setDynamic() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
void P_VertexFormat::setHasDiffuseAndAlpha() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
void P_VertexFormat::setHasNormal() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
void P_VertexFormat::setHasPosition() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
void P_VertexFormat::setHasSpecularAndFog() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
void P_VertexFormat::setHasTriangleIndices() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this);
}
void P_VertexFormat::setHasTriangleNormals() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this);
}
void P_VertexFormat::setTextureCoordinateCount(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))(this, a0);
}
void P_VertexFormat::setTextureCoordinateCountChanged() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))(this);
}
void P_VertexFormat::setTextureCoordinateSet2D(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this, a0);
}
void P_VertexFormat::setTextureCoordinateSet3D(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this, a0);
}
void P_VertexFormat::setTextureCoordinateSet4D(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this, a0);
}
void P_VertexFormat::setTransformed() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this);
}
void P_VertexFormat::setTrianglesAreDynamic() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this);
}
void P_VertexFormat::setUsageNPatches() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))(this);
}
void P_VertexFormat::setUsageReadAccess() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(this);
}
void P_VertexFormat::setUsageSoftware() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(this);
}
void P_VertexFormat::setUsageSystemMemory() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[41]))(this);
}
void P_VertexFormat::setVSVectorCount(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[42]))(this, a0);
}
void P_VertexFormat::setVSVectorCountChanged() {
    using Fn=void (__thiscall*)(P_VertexFormat*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[43]))(this);
}
void P_VertexFormat::setVSVectorType(int a0) {
    using Fn=void (__thiscall*)(P_VertexFormat*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[44]))(this, a0);
}
}
