#include "SysInfo.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"SysInfo.dll",0x3f8ea05a,0xe000};
constexpr plugin::Binding bindings[]={
    {"?getAGPEnabled@SysInfo@@QAE_NAA_N@Z",0x19d0,0x0bd1818a,0xffffffff},
    {"?getAGPExists@SysInfo@@QAE_NAA_N@Z",0x19a0,0x0bcf818a,0xffffffff},
    {"?getD3DAccEnabled@SysInfo@@QAE_NAA_N@Z",0x1980,0x0bce818a,0xffffffff},
    {"?getD3DAccExists@SysInfo@@QAE_NAA_N@Z",0x1960,0x0bcd818a,0xffffffff},
    {"?getDDAccEnabled@SysInfo@@QAE_NAA_N@Z",0x1940,0x0bcc818a,0xffffffff},
    {"?getDDIVersion@SysInfo@@QAE_NAAH@Z",0x1920,0x0bc8818b,0xffffffff},
    {"?getDXDiagData@SysInfo@@QAE_NXZ",0x3120,0x2c68ff6a,0x00ffffff},
    {"?getDXTC@SysInfo@@QAE_NAA_N@Z",0x1cd0,0xe8f18b56,0xffffffff},
    {"?getHWSoundAccelerationLevel@SysInfo@@QAE_NAAH@Z",0x1c50,0x10c0818b,0xffffffff},
    {"?getHWTL@SysInfo@@QAE_NAA_N@Z",0x1ca0,0xe8f18b56,0xffffffff},
    {"?getIsDefaultSoundPlayback@SysInfo@@QAE_NAA_N@Z",0x1b30,0x0e8e818a,0xffffffff},
    {"?getMemorySize@SysInfo@@QAE_NAA_J@Z",0x1c70,0x0648818b,0xffffffff},
    {"?getNumberOfDrives@SysInfo@@QAEIXZ",0x1f40,0x10c8818b,0xffffffff},
    {"?getPixelShaderVersion@SysInfo@@QAE_N_NAAH@Z",0x1d30,0xe8f18b56,0xffffffff},
    {"?getRenderToTexture@SysInfo@@QAE_NAA_N@Z",0x1d00,0xe8f18b56,0xffffffff},
};
}
bool SysInfo::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool SysInfo::getAGPEnabled(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
bool SysInfo::getAGPExists(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool SysInfo::getD3DAccEnabled(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
bool SysInfo::getD3DAccExists(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
bool SysInfo::getDDAccEnabled(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
bool SysInfo::getDDIVersion(int & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, int &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
bool SysInfo::getDXDiagData() {
    using Fn=bool (__thiscall*)(SysInfo*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool SysInfo::getDXTC(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
bool SysInfo::getHWSoundAccelerationLevel(int & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, int &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
bool SysInfo::getHWTL(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
bool SysInfo::getIsDefaultSoundPlayback(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
bool SysInfo::getMemorySize(__int64 & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, __int64 &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
unsigned int SysInfo::getNumberOfDrives() {
    using Fn=unsigned int (__thiscall*)(SysInfo*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool SysInfo::getPixelShaderVersion(bool a0, int & a1) {
    using Fn=bool (__thiscall*)(SysInfo*, bool, int &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0, a1);
}
bool SysInfo::getRenderToTexture(bool & a0) {
    using Fn=bool (__thiscall*)(SysInfo*, bool &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
}
