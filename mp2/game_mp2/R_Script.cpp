#include "R_Script.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?count@R_Script@@QBEIPBD@Z",0x14b00,0x8b575655,0xffffffff},
    {"?count@R_Script@@QBEIXZ",0x143d0,0x8b04418b,0xffffffff},
    {"?countLvalues@R_Script@@QBEIPBD@Z",0x14b40,0x8b575655,0xffffffff},
    {"?countLvalues@R_Script@@QBEIXZ",0x14400,0x8b04418b,0xffffffff},
    {"?getAssignment@R_Script@@QBEPBDI@Z",0x14430,0x8b04418b,0xffffffff},
    {"?getAssignment@R_Script@@QBEPBDPBDI@Z",0x14b80,0x57565553,0xffffffff},
    {"?getBlockIndex@R_Script@@QBEIPBDI@Z",0x15570,0xa164ff6a,0xffffffff},
    {"?getBlockName@R_Script@@QBEPBDI@Z",0x142c0,0x8b04418b,0xffffffff},
    {"?getBlockName@R_Script@@QBEPBDXZ",0x142b0,0x8b04418b,0xffffffff},
    {"?getIgnoreUnknownVariables@R_Script@@SI_NXZ",0x14680,0x05aa70a0,0x000000ff},
    {"?getIndent@R_Script@@QBEIXZ",0x14300,0x8b04418b,0xffffffff},
    {"?getLvalue@R_Script@@QBEPBDI@Z",0x14410,0x8b04418b,0xffffffff},
    {"?getScriptName@R_Script@@QBEPBDXZ",0x141f0,0x8b04498b,0xffffffff},
    {"?isData@R_Script@@QBE_NI@Z",0x14380,0x8b04418b,0xffffffff},
    {"?isData@R_Script@@QBE_NPBDI@Z",0x14ad0,0x0824448b,0xffffffff},
    {"?isData@R_Script@@QBE_NXZ",0x14370,0x8b04418b,0xffffffff},
    {"?isParent@R_Script@@QBE_NI@Z",0x14320,0x8b04418b,0xffffffff},
    {"?isParent@R_Script@@QBE_NPBDI@Z",0x14aa0,0x0824448b,0xffffffff},
    {"?isParent@R_Script@@QBE_NXZ",0x14310,0x8b04418b,0xffffffff},
    {"?setIgnoreUnknownVariables@R_Script@@SIX_N@Z",0x14670,0xaa700d88,0x0000ffff},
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
unsigned int R_Script::countLvalues(char const * a0) const {
    using Fn=unsigned int (__thiscall*)(R_Script const*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
unsigned int R_Script::countLvalues() const {
    using Fn=unsigned int (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * R_Script::getAssignment(unsigned int a0) const {
    using Fn=char const * (__thiscall*)(R_Script const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
char const * R_Script::getAssignment(char const * a0, unsigned int a1) const {
    using Fn=char const * (__thiscall*)(R_Script const*, char const *, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1);
}
unsigned int R_Script::getBlockIndex(char const * a0, unsigned int a1) const {
    using Fn=unsigned int (__thiscall*)(R_Script const*, char const *, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1);
}
char const * R_Script::getBlockName(unsigned int a0) const {
    using Fn=char const * (__thiscall*)(R_Script const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
char const * R_Script::getBlockName() const {
    using Fn=char const * (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool R_Script::getIgnoreUnknownVariables() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))();
}
unsigned int R_Script::getIndent() const {
    using Fn=unsigned int (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
char const * R_Script::getLvalue(unsigned int a0) const {
    using Fn=char const * (__thiscall*)(R_Script const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
char const * R_Script::getScriptName() const {
    using Fn=char const * (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool R_Script::isData(unsigned int a0) const {
    using Fn=bool (__thiscall*)(R_Script const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
bool R_Script::isData(char const * a0, unsigned int a1) const {
    using Fn=bool (__thiscall*)(R_Script const*, char const *, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1);
}
bool R_Script::isData() const {
    using Fn=bool (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
bool R_Script::isParent(unsigned int a0) const {
    using Fn=bool (__thiscall*)(R_Script const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
bool R_Script::isParent(char const * a0, unsigned int a1) const {
    using Fn=bool (__thiscall*)(R_Script const*, char const *, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0, a1);
}
bool R_Script::isParent() const {
    using Fn=bool (__thiscall*)(R_Script const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
void R_Script::setIgnoreUnknownVariables(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(a0);
}
}
