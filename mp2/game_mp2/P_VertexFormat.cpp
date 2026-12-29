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
}
