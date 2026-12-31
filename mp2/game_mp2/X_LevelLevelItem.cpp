#include "X_LevelLevelItem.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getMatrix@X_LevelLevelItem@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x5c30,0xc30c418d,0xffffffff},
    {"?getRoomIndex@X_LevelLevelItem@@QBEHXZ",0x1660,0xc33c418b,0xffffffff},
    {"?isConstructed@X_LevelLevelItem@@QBE_NXZ",0xafb0,0xc340418a,0xffffffff},
    {"?getName@X_LevelLevelItem@@QBEPBDXZ",0x6a20,0xe904498b,0xffffffff},
    {"?getSharedDBName@X_LevelLevelItem@@QBEPBDXZ",0x7bc0,0xe908498b,0xffffffff},
};
}
bool X_LevelLevelItem::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Matrix4x3Template<float> const & X_LevelLevelItem::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_LevelLevelItem::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_LevelLevelItem::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_LevelLevelItem::getName() const {
    using Fn=char const * (__thiscall*)(X_LevelLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * X_LevelLevelItem::getSharedDBName() const {
    using Fn=char const * (__thiscall*)(X_LevelLevelItem const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
