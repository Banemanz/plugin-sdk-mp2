#include "R_Memory.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getDeleteCount@R_Memory@@SIHXZ",0x12f0,0x039508a1,0x000000ff},
    {"?getNewCount@R_Memory@@SIHXZ",0x12e0,0x039504a1,0x000000ff},
    {"?set@R_Memory@@SIPAXPAXDI@Z",0x1310,0x83ec8b55,0xffffffff},
};
}
bool R_Memory::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int R_Memory::getDeleteCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
int R_Memory::getNewCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
void * R_Memory::set(void * a0, char a1, unsigned int a2) {
    using Fn=void * (__fastcall*)(void *, char, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(a0, a1, a2);
}
}
