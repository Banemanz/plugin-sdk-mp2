#include "X_SharedDBRagdoll.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getBoneRemapCount@X_SharedDBRagdoll@@QBEHXZ",0x1b7e0,0x857c418b,0xffffffff},
    {"?getBulletImpulseMultiplier@X_SharedDBRagdoll@@QBEMXZ",0x1b6a0,0x00a481d9,0xffffffff},
    {"?getJointCount@X_SharedDBRagdoll@@QBEHXZ",0x1b7b0,0x856c418b,0xffffffff},
    {"?getParticipatingBoneCount@X_SharedDBRagdoll@@QBEHXZ",0x1b790,0x855c418b,0xffffffff},
    {"?isConstructed@X_SharedDBRagdoll@@QBE_NXZ",0x1b670,0x00a8818a,0xffffffff},
};
}
bool X_SharedDBRagdoll::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBRagdoll::getBoneRemapCount() const {
    using Fn=int (__thiscall*)(X_SharedDBRagdoll const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBRagdoll::getBulletImpulseMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBRagdoll const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_SharedDBRagdoll::getJointCount() const {
    using Fn=int (__thiscall*)(X_SharedDBRagdoll const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SharedDBRagdoll::getParticipatingBoneCount() const {
    using Fn=int (__thiscall*)(X_SharedDBRagdoll const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_SharedDBRagdoll::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBRagdoll const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
