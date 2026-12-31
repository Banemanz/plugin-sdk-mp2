#include "X_SystemMessage_LoadGameFromFile.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_SystemMessage_LoadGameFromFile@@UBEXPADH@Z",0xc550,0x102a7983,0xffffffff},
    {"?getFormatString@X_SystemMessage_LoadGameFromFile@@UBEPBDXZ",0xbb40,0x01a8d8b8,0x000000ff},
    {"?getMessageNameString@X_SystemMessage_LoadGameFromFile@@UBEPBDXZ",0xbb30,0x01a984b8,0x000000ff},
    {"?isConstructed@X_SystemMessage_LoadGameFromFile@@QBE_NXZ",0xc520,0xc32e418a,0xffffffff},
};
}
bool X_SystemMessage_LoadGameFromFile::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_SystemMessage_LoadGameFromFile::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_SystemMessage_LoadGameFromFile const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_SystemMessage_LoadGameFromFile::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_SystemMessage_LoadGameFromFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_SystemMessage_LoadGameFromFile::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_SystemMessage_LoadGameFromFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SystemMessage_LoadGameFromFile::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SystemMessage_LoadGameFromFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
