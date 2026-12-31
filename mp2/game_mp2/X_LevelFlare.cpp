#include "X_LevelFlare.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getMatrix@X_LevelFlare@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x6a30,0xc308418d,0xffffffff},
    {"?getRoomIndex@X_LevelFlare@@QBEHXZ",0x67e0,0xc338418b,0xffffffff},
    {"?isConstructed@X_LevelFlare@@QBE_NXZ",0x67d0,0xc33c418a,0xffffffff},
    {"?getSharedDBName@X_LevelFlare@@QBEPBDXZ",0x6a20,0xe904498b,0xffffffff},
};
}
bool X_LevelFlare::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Matrix4x3Template<float> const & X_LevelFlare::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_LevelFlare::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_LevelFlare::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_LevelFlare::getSharedDBName() const {
    using Fn=char const * (__thiscall*)(X_LevelFlare const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
