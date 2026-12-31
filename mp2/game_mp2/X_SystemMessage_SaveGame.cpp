#include "X_SystemMessage_SaveGame.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_SystemMessage_SaveGame@@UBEXPADH@Z",0xb770,0x8b12418b,0xffffffff},
    {"?getFormatString@X_SystemMessage_SaveGame@@UBEPBDXZ",0xd240,0x01a95cb8,0x000000ff},
    {"?getMessageNameString@X_SystemMessage_SaveGame@@UBEPBDXZ",0xd230,0x01aa94b8,0x000000ff},
    {"?getSlot@X_SystemMessage_SaveGame@@QBEHXZ",0xd270,0xc312418b,0xffffffff},
    {"?isConstructed@X_SystemMessage_SaveGame@@QBE_NXZ",0xd220,0xc316418a,0xffffffff},
};
}
bool X_SystemMessage_SaveGame::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_SystemMessage_SaveGame::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_SystemMessage_SaveGame const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_SystemMessage_SaveGame::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_SystemMessage_SaveGame const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_SystemMessage_SaveGame::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_SystemMessage_SaveGame const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SystemMessage_SaveGame::getSlot() const {
    using Fn=int (__thiscall*)(X_SystemMessage_SaveGame const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_SystemMessage_SaveGame::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SystemMessage_SaveGame const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
