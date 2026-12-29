#include "R_Script.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?count@R_Script@@QBEIPBD@Z",0x14b00,0x8b575655,0xffffffff},
    {"?count@R_Script@@QBEIXZ",0x143d0,0x8b04418b,0xffffffff},
};
}
bool R_Script::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned int R_Script::count(char const * a0) const {
    using Fn=unsigned int (__thiscall*)(R_Script const*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
unsigned int R_Script::count() const {
    using Fn=unsigned int (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
