#include "G_Color.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"grphmfc.dll",0x3f8fdc93,0x1e000};
constexpr plugin::Binding bindings[]={
    {"?set@G_Color@@QAEXEEE@Z",0x1080,0x0424448a,0xffffffff},
    {"?set@G_Color@@QAEXEEEE@Z",0x1060,0x0424448a,0xffffffff},
    {"?setAlpha@G_Color@@QAEXE@Z",0x10a0,0x0424448a,0xffffffff},
};
}
bool G_Color::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void G_Color::set(unsigned char a0, unsigned char a1, unsigned char a2) {
    using Fn=void (__thiscall*)(G_Color*, unsigned char, unsigned char, unsigned char);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1, a2);
}
void G_Color::set(unsigned char a0, unsigned char a1, unsigned char a2, unsigned char a3) {
    using Fn=void (__thiscall*)(G_Color*, unsigned char, unsigned char, unsigned char, unsigned char);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2, a3);
}
void G_Color::setAlpha(unsigned char a0) {
    using Fn=void (__thiscall*)(G_Color*, unsigned char);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
}
