#include "X_RigidBodyCharacterBones.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRuntimeCharacterBase@X_RigidBodyCharacterBones@@QAEPAVX_RuntimeCharacterBase@@XZ",0x29d40,0xc30c418b,0xffffffff},
    {"?isConstructed@X_RigidBodyCharacterBones@@QBE_NXZ",0x10680,0xc310418a,0xffffffff},
    {"?isGeometric@X_RigidBodyCharacterBones@@UBE_NXZ",0xf250,0x50ff018b,0xffffffff},
    {"?setLocalBoneTransformation@X_RigidBodyCharacterBones@@QAEXHABV?$M_Matrix4x3Template@M@@@Z",0xf3f0,0x83ec8b55,0xffffffff},
};
}
bool X_RigidBodyCharacterBones::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RuntimeCharacterBase * X_RigidBodyCharacterBones::getRuntimeCharacterBase() {
    using Fn=X_RuntimeCharacterBase * (__thiscall*)(X_RigidBodyCharacterBones*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_RigidBodyCharacterBones::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCharacterBones const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyCharacterBones::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCharacterBones const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void X_RigidBodyCharacterBones::setLocalBoneTransformation(int a0, M_Matrix4x3Template<float> const & a1) {
    using Fn=void (__thiscall*)(X_RigidBodyCharacterBones*, int, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
}
