#include "X_LevelEnemy.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getCharacterGroupIndex@X_LevelEnemy@@QBEHXZ",0x5c40,0xc340418b,0xffffffff},
    {"?getMatrix@X_LevelEnemy@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x5c30,0xc30c418d,0xffffffff},
    {"?getRoomIndex@X_LevelEnemy@@QBEHXZ",0x1660,0xc33c418b,0xffffffff},
    {"?isConstructed@X_LevelEnemy@@QBE_NXZ",0x5c20,0xc360418a,0xffffffff},
    {"?getName@X_LevelEnemy@@QBEPBDXZ",0x6a20,0xe904498b,0xffffffff},
    {"?getSkinName@X_LevelEnemy@@QBEPBDXZ",0x7bc0,0xe908498b,0xffffffff},
};
}
bool X_LevelEnemy::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_LevelEnemy::getCharacterGroupIndex() const {
    using Fn=int (__thiscall*)(X_LevelEnemy const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Matrix4x3Template<float> const & X_LevelEnemy::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelEnemy const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_LevelEnemy::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelEnemy const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelEnemy::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelEnemy const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * X_LevelEnemy::getName() const {
    using Fn=char const * (__thiscall*)(X_LevelEnemy const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
char const * X_LevelEnemy::getSkinName() const {
    using Fn=char const * (__thiscall*)(X_LevelEnemy const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
}
