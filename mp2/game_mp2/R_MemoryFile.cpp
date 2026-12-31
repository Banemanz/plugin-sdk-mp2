#include "R_MemoryFile.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getFilename@R_MemoryFile@@QBEPBDXZ",0xcec0,0x10327983,0xffffffff},
    {"?getPosition@R_MemoryFile@@QBEIXZ",0xc5e0,0xc33b418b,0xffffffff},
    {"?getSize@R_MemoryFile@@QBEIXZ",0xc5f0,0xc306418b,0xffffffff},
};
}
bool R_MemoryFile::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * R_MemoryFile::getFilename() const {
    using Fn=char const * (__thiscall*)(R_MemoryFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int R_MemoryFile::getPosition() const {
    using Fn=unsigned int (__thiscall*)(R_MemoryFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int R_MemoryFile::getSize() const {
    using Fn=unsigned int (__thiscall*)(R_MemoryFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
