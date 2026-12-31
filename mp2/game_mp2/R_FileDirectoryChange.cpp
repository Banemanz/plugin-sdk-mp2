#include "R_FileDirectoryChange.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@R_FileDirectoryChange@@QBE_NXZ",0x6b70,0xc31c418a,0xffffffff},
};
}
bool R_FileDirectoryChange::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool R_FileDirectoryChange::isConstructed() const {
    using Fn=bool (__thiscall*)(R_FileDirectoryChange const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
