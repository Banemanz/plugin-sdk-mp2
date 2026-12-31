#include "P_MaterialInfo.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getDataNotConvertedCount@P_MaterialInfo@@SIHXZ",0xbe10,0x061598a1,0x000000ff},
    {"?getDeviceDependentNotBuiltCount@P_MaterialInfo@@SIHXZ",0xbe20,0x0615a0a1,0x000000ff},
    {"?getInitializedCount@P_MaterialInfo@@SIHXZ",0xbdf0,0x061590a1,0x000000ff},
    {"?getMaterialInfoCount@P_MaterialInfo@@SIHXZ",0xbdd0,0x0615a4a1,0x000000ff},
    {"?getNotInitializedCount@P_MaterialInfo@@SIHXZ",0xbde0,0x06158ca1,0x000000ff},
    {"?getTexturesNotSetCount@P_MaterialInfo@@SIHXZ",0xbe00,0x061594a1,0x000000ff},
    {"?getUniqueID@P_MaterialInfo@@QBEIXZ",0xbdc0,0xc340418b,0xffffffff},
    {"?getUsableCount@P_MaterialInfo@@SIHXZ",0xbe30,0x06159ca1,0x000000ff},
    {"?hasNewMaterialInfosBeenCreated@P_MaterialInfo@@SI_NXZ",0xbe40,0x0615a8a0,0x000000ff},
    {"?usesTextureProjection@P_MaterialInfo@@QBE_NH@Z",0x227f0,0x4c8bc18b,0xffffffff},
    {"?usesTextureTransformation@P_MaterialInfo@@QBE_NH@Z",0x227d0,0x4c8bc18b,0xffffffff},
};
}
bool P_MaterialInfo::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_MaterialInfo::getDataNotConvertedCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
int P_MaterialInfo::getDeviceDependentNotBuiltCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
int P_MaterialInfo::getInitializedCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
int P_MaterialInfo::getMaterialInfoCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
int P_MaterialInfo::getNotInitializedCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))();
}
int P_MaterialInfo::getTexturesNotSetCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
unsigned int P_MaterialInfo::getUniqueID() const {
    using Fn=unsigned int (__thiscall*)(P_MaterialInfo const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int P_MaterialInfo::getUsableCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))();
}
bool P_MaterialInfo::hasNewMaterialInfosBeenCreated() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))();
}
bool P_MaterialInfo::usesTextureProjection(int a0) const {
    using Fn=bool (__thiscall*)(P_MaterialInfo const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
bool P_MaterialInfo::usesTextureTransformation(int a0) const {
    using Fn=bool (__thiscall*)(P_MaterialInfo const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
}
