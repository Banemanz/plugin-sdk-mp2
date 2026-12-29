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
}
