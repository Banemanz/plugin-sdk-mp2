#include "R_FileStream.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getName@R_FileStream@@UBEPBDXZ",0x6ad0,0x8514418b,0xffffffff},
    {"?getPosition@R_FileStream@@UBEIXZ",0x6ab0,0x2b08418b,0xffffffff},
};
}
bool R_FileStream::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * R_FileStream::getNameDirect() const {
    using Fn=char const * (__thiscall*)(R_FileStream const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int R_FileStream::getPositionDirect() const {
    using Fn=unsigned int (__thiscall*)(R_FileStream const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
