#include "R_Exception.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getErrorMessage@R_Exception@@UBEPBDXZ",0x10d0,0xc308418b,0xffffffff},
};
}
bool R_Exception::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * R_Exception::getErrorMessageDirect() const {
    using Fn=char const * (__thiscall*)(R_Exception const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
