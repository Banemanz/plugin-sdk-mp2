#include "X_LevelDynamicMeshAnimation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getLength@X_LevelDynamicMeshAnimation@@QBEMXZ",0xc520,0xc30841d9,0xffffffff},
    {"?getMatrixAt@X_LevelDynamicMeshAnimation@@QBEABV?$M_Matrix4x3Template@M@@M@Z",0x57e0,0x8b565351,0xffffffff},
    {"?getMessagesToBeSentWhenEnteringFirstFrameID@X_LevelDynamicMeshAnimation@@QBEHXZ",0x48f0,0x009c818b,0xffffffff},
    {"?getMessagesToBeSentWhenEnteringLastFrameID@X_LevelDynamicMeshAnimation@@QBEHXZ",0x4900,0x00a0818b,0xffffffff},
    {"?getMessagesToBeSentWhenLeavingFirstFrameID@X_LevelDynamicMeshAnimation@@QBEHXZ",0x48e0,0x0098818b,0xffffffff},
    {"?getName@X_LevelDynamicMeshAnimation@@QBEPBDXZ",0x6a20,0xe904498b,0xffffffff},
    {"?isConstructed@X_LevelDynamicMeshAnimation@@QBE_NXZ",0x48d0,0x00a4818a,0xffffffff},
};
}
bool X_LevelDynamicMeshAnimation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_LevelDynamicMeshAnimation::getLength() const {
    using Fn=float (__thiscall*)(X_LevelDynamicMeshAnimation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Matrix4x3Template<float> const & X_LevelDynamicMeshAnimation::getMatrixAt(float a0) const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelDynamicMeshAnimation const*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int X_LevelDynamicMeshAnimation::getMessagesToBeSentWhenEnteringFirstFrameID() const {
    using Fn=int (__thiscall*)(X_LevelDynamicMeshAnimation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_LevelDynamicMeshAnimation::getMessagesToBeSentWhenEnteringLastFrameID() const {
    using Fn=int (__thiscall*)(X_LevelDynamicMeshAnimation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_LevelDynamicMeshAnimation::getMessagesToBeSentWhenLeavingFirstFrameID() const {
    using Fn=int (__thiscall*)(X_LevelDynamicMeshAnimation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
char const * X_LevelDynamicMeshAnimation::getName() const {
    using Fn=char const * (__thiscall*)(X_LevelDynamicMeshAnimation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelDynamicMeshAnimation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelDynamicMeshAnimation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
