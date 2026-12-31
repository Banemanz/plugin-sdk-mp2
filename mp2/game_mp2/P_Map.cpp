#include "P_Map.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getDefaultLODBias@P_Map@@SIMXZ",0xbd50,0x19c005d9,0x0000ffff},
    {"?getFirstMap@P_Map@@SIPAV1@XZ",0x25140,0x19b80d8b,0x0000ffff},
    {"?getNextMap@P_Map@@SIPAV1@XZ",0x255d0,0xb8358b56,0x00ffffff},
    {"?getTextureFormat@P_Map@@QBEPBVP_TextureFormat@@XZ",0x25600,0x009c818b,0xffffffff},
    {"?getUsageCount@P_Map@@QAEHXZ",0xbcb0,0x00d4818b,0xffffffff},
    {"?isConstructed@P_Map@@QBE_NXZ",0xbc80,0xccc3018a,0xffffffff},
    {"?setDefaultLODBias@P_Map@@SIXM@Z",0xbd40,0x0424448b,0xffffffff},
    {"?getClosestTextureSize@P_Map@@SIXIIAAI0@Z",0x245e0,0x5308ec83,0xffffffff},
    {"?getConversionMap@P_Map@@QAEPAVG_Image@@II@Z",0x24560,0x0424448b,0xffffffff},
    {"?getNonPow2RenderTargetSupport@P_Map@@SI_NXZ",0xbdb0,0x0619c8a0,0x000000ff},
    {"?getScalingCallback@P_Map@@SIPAVP_MapScalingCallback@@XZ",0xbd70,0x0619c4a1,0x000000ff},
    {"?isScalingCallbackCalled@P_Map@@QAE_NXZ",0xbce0,0x00d8818a,0xffffffff},
    {"?setAutomaticPreload@P_Map@@SIX_N@Z",0x24400,0xfa2c0d88,0x0000ffff},
    {"?setNonPow2RenderTargetSupport@P_Map@@SIX_N@Z",0xbda0,0x19c80d88,0x0000ffff},
    {"?setScalingCallback@P_Map@@SIXPAVP_MapScalingCallback@@@Z",0xbd60,0x19c40d89,0x0000ffff},
    {"?setScalingCallbackCalled@P_Map@@QAEXXZ",0xbcd0,0x00d881c6,0xffffffff},
};
}
bool P_Map::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float P_Map::getDefaultLODBias() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
P_Map * P_Map::getFirstMap() {
    using Fn=P_Map * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
P_Map * P_Map::getNextMap() {
    using Fn=P_Map * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
P_TextureFormat const * P_Map::getTextureFormat() const {
    using Fn=P_TextureFormat const * (__thiscall*)(P_Map const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int P_Map::getUsageCount() {
    using Fn=int (__thiscall*)(P_Map*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool P_Map::isConstructed() const {
    using Fn=bool (__thiscall*)(P_Map const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void P_Map::setDefaultLODBias(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0);
}
void P_Map::getClosestTextureSize(unsigned int a0, unsigned int a1, unsigned int & a2, unsigned int & a3) {
    using Fn=void (__fastcall*)(unsigned int, unsigned int, unsigned int &, unsigned int &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(a0, a1, a2, a3);
}
G_Image * P_Map::getConversionMap(unsigned int a0, unsigned int a1) {
    using Fn=G_Image * (__thiscall*)(P_Map*, unsigned int, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
bool P_Map::getNonPow2RenderTargetSupport() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))();
}
P_MapScalingCallback * P_Map::getScalingCallback() {
    using Fn=P_MapScalingCallback * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
bool P_Map::isScalingCallbackCalled() {
    using Fn=bool (__thiscall*)(P_Map*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
void P_Map::setAutomaticPreload(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(a0);
}
void P_Map::setNonPow2RenderTargetSupport(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(a0);
}
void P_Map::setScalingCallback(P_MapScalingCallback * a0) {
    using Fn=void (__fastcall*)(P_MapScalingCallback *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(a0);
}
void P_Map::setScalingCallbackCalled() {
    using Fn=void (__thiscall*)(P_Map*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
}
