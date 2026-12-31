#include "X_RigidBodyCharacter.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRuntimeCharacterBase@X_RigidBodyCharacter@@QAEPAVX_RuntimeCharacterBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyCharacter@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isGeometric@X_RigidBodyCharacter@@UBE_NXZ",0x22560,0xccc3c032,0xffffffff},
};
}
bool X_RigidBodyCharacter::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RuntimeCharacterBase * X_RigidBodyCharacter::getRuntimeCharacterBase() {
    using Fn=X_RuntimeCharacterBase * (__thiscall*)(X_RigidBodyCharacter*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_RigidBodyCharacter::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyCharacter::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCharacter const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
