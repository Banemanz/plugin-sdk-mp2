#include "R_File.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getArchiveHandling@R_File@@QAEHXZ",0x6710,0x049540a1,0x000000ff},
    {"?getPriorityArchive@R_File@@QBEPBDXZ",0x6c90,0x056ca8a0,0x000000ff},
    {"?getSecondaryArchiveSearchPath@R_File@@QBEPBDXZ",0x6390,0x056db0b8,0x000000ff},
    {"?getStartupDirectory@R_File@@QBEPBDXZ",0x6750,0x049548b8,0x000000ff},
    {"?isDirectory@R_File@@QAEHPBD@Z",0x9570,0x0424548b,0xffffffff},
    {"?isFilenameLengthLimitationEnabled@R_File@@QBE_NXZ",0x6740,0x056eb0a0,0x000000ff},
    {"?isPriorityArchiveEnabled@R_File@@QBE_NXZ",0x6720,0x056ca8a0,0x000000ff},
};
}
bool R_File::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int R_File::getArchiveHandling() {
    using Fn=int (__thiscall*)(R_File*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
char const * R_File::getPriorityArchive() const {
    using Fn=char const * (__thiscall*)(R_File const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * R_File::getSecondaryArchiveSearchPath() const {
    using Fn=char const * (__thiscall*)(R_File const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * R_File::getStartupDirectory() const {
    using Fn=char const * (__thiscall*)(R_File const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int R_File::isDirectory(char const * a0) {
    using Fn=int (__thiscall*)(R_File*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
bool R_File::isFilenameLengthLimitationEnabled() const {
    using Fn=bool (__thiscall*)(R_File const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool R_File::isPriorityArchiveEnabled() const {
    using Fn=bool (__thiscall*)(R_File const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
