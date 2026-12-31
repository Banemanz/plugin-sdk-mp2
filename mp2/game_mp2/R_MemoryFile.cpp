#include "R_MemoryFile.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getFilename@R_MemoryFile@@QBEPBDXZ",0xcec0,0x10327983,0xffffffff},
    {"?getPosition@R_MemoryFile@@QBEIXZ",0xc5e0,0xc33b418b,0xffffffff},
    {"?getSize@R_MemoryFile@@QBEIXZ",0xc5f0,0xc306418b,0xffffffff},
    {"?areTagsEnabled@R_MemoryFile@@QBE_NXZ",0xc750,0xc336418a,0xffffffff},
    {"?getAddress@R_MemoryFile@@QBEPBXXZ",0xc5d0,0xc302418b,0xffffffff},
    {"?setFilename@R_MemoryFile@@QAEXPBD@Z",0xf290,0x7c8b5756,0xffffffff},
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
bool R_MemoryFile::areTagsEnabled() const {
    using Fn=bool (__thiscall*)(R_MemoryFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
void const * R_MemoryFile::getAddress() const {
    using Fn=void const * (__thiscall*)(R_MemoryFile const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void R_MemoryFile::setFilename(char const * a0) {
    using Fn=void (__thiscall*)(R_MemoryFile*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
