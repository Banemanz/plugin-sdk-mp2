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
    {"?findFirst@R_File@@QAEPBDPBD@Z",0x93e0,0x0308ec81,0xffffffff},
    {"?findNext@R_File@@QAEPBDXZ",0x79a0,0x56555351,0xffffffff},
    {"?getCurrentDirectory@R_File@@QAEPBDXZ",0x6700,0x049748b8,0x000000ff},
    {"?getFullPathName@R_File@@QAEPBDPBD@Z",0x7e70,0x0424548b,0xffffffff},
    {"?getMethod@R_File@@QAEHPBD@Z",0xb170,0x95240d8b,0x0000ffff},
    {"?setArchiveHandling@R_File@@QAEXH@Z",0x7ee0,0x0424448b,0xffffffff},
    {"?setFileSystemRoot@R_File@@QAEXPBD@Z",0xa140,0x0000a164,0xffffffff},
    {"?setOverride@R_File@@QAEXH@Z",0x66b0,0x0424448b,0xffffffff},
    {"?setSecondaryArchiveSearchPath@R_File@@QAE_NPBD@Z",0xa1c0,0x0424448b,0xffffffff},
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
char const * R_File::findFirst(char const * a0) {
    using Fn=char const * (__thiscall*)(R_File*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
char const * R_File::findNext() {
    using Fn=char const * (__thiscall*)(R_File*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
char const * R_File::getCurrentDirectory() {
    using Fn=char const * (__thiscall*)(R_File*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
char const * R_File::getFullPathName(char const * a0) {
    using Fn=char const * (__thiscall*)(R_File*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
int R_File::getMethod(char const * a0) {
    using Fn=int (__thiscall*)(R_File*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void R_File::setArchiveHandling(int a0) {
    using Fn=void (__thiscall*)(R_File*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
void R_File::setFileSystemRoot(char const * a0) {
    using Fn=void (__thiscall*)(R_File*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
void R_File::setOverride(int a0) {
    using Fn=void (__thiscall*)(R_File*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
bool R_File::setSecondaryArchiveSearchPath(char const * a0) {
    using Fn=bool (__thiscall*)(R_File*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
}
