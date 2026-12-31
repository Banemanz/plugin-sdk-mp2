#include "S_Listener.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?get2DSoundFrequency@S_Listener@@QAEMXZ",0x13c0,0x01e981d9,0xffffffff},
    {"?get3DSoundFrequency@S_Listener@@QAEMXZ",0x13d0,0x01ed81d9,0xffffffff},
    {"?getChannelCount@S_Listener@@SIHXZ",0x12b0,0x017030a1,0x000000ff},
    {"?getDoppler@S_Listener@@QBE_NXZ",0x12c0,0x01fa818a,0xffffffff},
    {"?getEffectsVolume@S_Listener@@QAEMXZ",0x13b0,0x01e581d9,0xffffffff},
    {"?getGlobalEffectsVolume@S_Listener@@SIMXZ",0x1400,0x704805d9,0x0000ffff},
    {"?getGlobalMusicVolume@S_Listener@@SIMXZ",0x13f0,0x704405d9,0x0000ffff},
    {"?getMusicFrequency@S_Listener@@QAEMXZ",0x13e0,0x01f181d9,0xffffffff},
    {"?getMusicVolume@S_Listener@@QAEMXZ",0x13a0,0x01e181d9,0xffffffff},
    {"?getNonDialogueSoundVolume@S_Listener@@SIMXZ",0x1420,0x704c05d9,0x0000ffff},
    {"?getNonDialogueSoundVolumeFader@S_Listener@@SIMXZ",0x1430,0x705005d9,0x0000ffff},
    {"?getPriorityTimeFactor@S_Listener@@QAEMXZ",0x1490,0x01fd81d9,0xffffffff},
    {"?getPriorityVolumeFactor@S_Listener@@QAEMXZ",0x14c0,0x020181d9,0xffffffff},
    {"?getScaleFactor@S_Listener@@QAEMXZ",0x1360,0x01f581d9,0xffffffff},
    {"?getSoundOnChannel@S_Listener@@SIPBVS_Sound@@H@Z",0x2460,0x0178b4a1,0x000000ff},
    {"?getThreadPriority@S_Listener@@SIHXZ",0x12a0,0x0178bca1,0x000000ff},
    {"?getUpdateInterval@S_Listener@@SIMXZ",0x1290,0x704005d9,0x0000ffff},
    {"?isConstructed@S_Listener@@QBE_NXZ",0x10e0,0x011c818a,0xffffffff},
    {"?set2DSoundFrequency@S_Listener@@QAEMM@Z",0x3180,0x2444d951,0xffffffff},
    {"?set3DSoundFrequency@S_Listener@@QAEMM@Z",0x31c0,0x2444d951,0xffffffff},
    {"?setDoppler@S_Listener@@QAEX_N@Z",0x24e0,0x8ae98b55,0xffffffff},
    {"?setEffectsVolume@S_Listener@@QAEMM@Z",0x3120,0x2444d951,0xffffffff},
    {"?setGlobalEffectsVolume@S_Listener@@SIXM@Z",0x3300,0x0178aca1,0x000000ff},
    {"?setGlobalMusicVolume@S_Listener@@SIXM@Z",0x3240,0x0178aca1,0x000000ff},
    {"?setMusicFrequency@S_Listener@@QAEMM@Z",0x3200,0x2444d951,0xffffffff},
    {"?setMusicVolume@S_Listener@@QAEMM@Z",0x30c0,0x2444d951,0xffffffff},
    {"?setNonDialogueSoundVolume@S_Listener@@SIXM@Z",0x1410,0x0424448b,0xffffffff},
    {"?setPriorityTimeFactor@S_Listener@@QAEMM@Z",0x1470,0xfd818b51,0xffffffff},
    {"?setPriorityVolumeFactor@S_Listener@@QAEMM@Z",0x14a0,0x01818b51,0xffffffff},
    {"?setScaleFactor@S_Listener@@QAEMM@Z",0x12d0,0xa968ff6a,0x00ffffff},
    {"?getFirstDevice@S_Listener@@SIPAVS_Device@@XZ",0x6510,0xfffccbe8,0xffffffff},
    {"?getNextDevice@S_Listener@@SIPAVS_Device@@XZ",0x6530,0xa9e85756,0xffffffff},
    {"?getObjectType@S_Listener@@UBEPBDXZ",0x10f0,0x010290b8,0x000000ff},
    {"?setActive@S_Listener@@QAEXXZ",0x27a0,0x0178aca1,0x000000ff},
    {"?setEAXEnvironmentValue@S_Listener@@QAEXHM@Z",0x1be0,0x0424448b,0xffffffff},
    {"?setFrequency@S_Listener@@QAEXM@Z",0x3ec0,0x042444d9,0xffffffff},
    {"?setMatrix@S_Listener@@UAEXABV?$M_Matrix4x3Template@M@@@Z",0x1ba0,0x0424448b,0xffffffff},
    {"?setPosition@S_Listener@@UAEXABV?$M_Vector3Template@M@@@Z",0x3030,0x0424448b,0xffffffff},
    {"?setProgramFocus@S_Listener@@SIXXZ",0x22d0,0x017874a1,0x000000ff},
    {"?setThreadPriority@S_Listener@@SIXH@Z",0x1b70,0x017874a1,0x000000ff},
    {"?setUpdateInterval@S_Listener@@SIXM@Z",0x1270,0x0424448b,0xffffffff},
};
}
bool S_Listener::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float S_Listener::get2DSoundFrequency() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float S_Listener::get3DSoundFrequency() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int S_Listener::getChannelCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
bool S_Listener::getDoppler() const {
    using Fn=bool (__thiscall*)(S_Listener const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float S_Listener::getEffectsVolume() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float S_Listener::getGlobalEffectsVolume() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
float S_Listener::getGlobalMusicVolume() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))();
}
float S_Listener::getMusicFrequency() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float S_Listener::getMusicVolume() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
float S_Listener::getNonDialogueSoundVolume() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))();
}
float S_Listener::getNonDialogueSoundVolumeFader() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
float S_Listener::getPriorityTimeFactor() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
float S_Listener::getPriorityVolumeFactor() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float S_Listener::getScaleFactor() {
    using Fn=float (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
S_Sound const * S_Listener::getSoundOnChannel(int a0) {
    using Fn=S_Sound const * (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(a0);
}
int S_Listener::getThreadPriority() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))();
}
float S_Listener::getUpdateInterval() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))();
}
bool S_Listener::isConstructed() const {
    using Fn=bool (__thiscall*)(S_Listener const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
float S_Listener::set2DSoundFrequency(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
float S_Listener::set3DSoundFrequency(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
void S_Listener::setDoppler(bool a0) {
    using Fn=void (__thiscall*)(S_Listener*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0);
}
float S_Listener::setEffectsVolume(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
void S_Listener::setGlobalEffectsVolume(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(a0);
}
void S_Listener::setGlobalMusicVolume(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(a0);
}
float S_Listener::setMusicFrequency(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this, a0);
}
float S_Listener::setMusicVolume(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this, a0);
}
void S_Listener::setNonDialogueSoundVolume(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(a0);
}
float S_Listener::setPriorityTimeFactor(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this, a0);
}
float S_Listener::setPriorityVolumeFactor(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this, a0);
}
float S_Listener::setScaleFactor(float a0) {
    using Fn=float (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this, a0);
}
S_Device * S_Listener::getFirstDevice() {
    using Fn=S_Device * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))();
}
S_Device * S_Listener::getNextDevice() {
    using Fn=S_Device * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))();
}
char const * S_Listener::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(S_Listener const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))(this);
}
void S_Listener::setActive() {
    using Fn=void (__thiscall*)(S_Listener*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this);
}
void S_Listener::setEAXEnvironmentValue(int a0, float a1) {
    using Fn=void (__thiscall*)(S_Listener*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this, a0, a1);
}
void S_Listener::setFrequency(float a0) {
    using Fn=void (__thiscall*)(S_Listener*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this, a0);
}
void S_Listener::setMatrixDirect(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(S_Listener*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this, a0);
}
void S_Listener::setPositionDirect(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(S_Listener*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this, a0);
}
void S_Listener::setProgramFocus() {
    using Fn=void (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))();
}
void S_Listener::setThreadPriority(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(a0);
}
void S_Listener::setUpdateInterval(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(a0);
}
}
