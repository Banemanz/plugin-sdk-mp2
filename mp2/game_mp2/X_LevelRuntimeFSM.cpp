#include "X_LevelRuntimeFSM.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getClassID@X_LevelRuntimeFSM@@UBEHXZ",0xae6b0,0x18b050a1,0x000000ff},
    {"?getGroundPosition@X_LevelRuntimeFSM@@QBEABV?$M_Vector3Template@M@@XZ",0xa6be0,0xff30c183,0xffffffff},
    {"?getOID@X_LevelRuntimeFSM@@UBEPBVX_ObjectID@@XZ",0xa6bf0,0x0170818d,0xffffffff},
    {"?getTargetOffset@X_LevelRuntimeFSM@@QBEABV?$M_Vector3Template@M@@XZ",0xa6e60,0xf5d52be9,0xffffffff},
    {"?getTargetPosition@X_LevelRuntimeFSM@@QBEABV?$M_Vector3Template@M@@XZ",0xa6be0,0xff30c183,0xffffffff},
    {"?hasParent@X_LevelRuntimeFSM@@QBE_NXZ",0xa6970,0x018c918b,0xffffffff},
    {"?isCharacterFSM@X_LevelRuntimeFSM@@QBE_NXZ",0xa6bd0,0x01e4818a,0xffffffff},
    {"?isConstructed@X_LevelRuntimeFSM@@QBE_NXZ",0xa6920,0x01a4818a,0xffffffff},
};
}
bool X_LevelRuntimeFSM::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_LevelRuntimeFSM::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeFSM::getGroundPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_ObjectID const * X_LevelRuntimeFSM::getOIDDirect() const {
    using Fn=X_ObjectID const * (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeFSM::getTargetOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeFSM::getTargetPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_LevelRuntimeFSM::hasParent() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelRuntimeFSM::isCharacterFSM() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_LevelRuntimeFSM::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
}
