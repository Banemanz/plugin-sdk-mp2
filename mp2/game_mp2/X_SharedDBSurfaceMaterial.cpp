#include "X_SharedDBSurfaceMaterial.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?canReceiveShadows@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x26ec0,0xc33a418a,0xffffffff},
    {"?castNoShadows@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb70,0xc33b418a,0xffffffff},
    {"?isSkyBox@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb20,0xc332418a,0xffffffff},
    {"?getAvailableInDetailLevels@X_SharedDBSurfaceMaterial@@QBEHXZ",0x2eb60,0xc336418b,0xffffffff},
    {"?getDefaultMaxEdgeLength@X_SharedDBSurfaceMaterial@@QBEMXZ",0x26f10,0xc32e41d9,0xffffffff},
    {"?getDetailOffset@X_SharedDBSurfaceMaterial@@QBEIXZ",0x2eb00,0xc32a418b,0xffffffff},
    {"?getSortPriority@X_SharedDBSurfaceMaterial@@QBEIXZ",0x2eb10,0xc326418b,0xffffffff},
    {"?isConstructed@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2a800,0xc33c418a,0xffffffff},
    {"?isFresnel@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x16090,0xc334418a,0xffffffff},
    {"?isMirror@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb30,0xc333418a,0xffffffff},
    {"?setMaterialVariations@X_SharedDBSurfaceMaterial@@SIXH@Z",0x2eb80,0xfaa80d89,0x0000ffff},
};
}
bool X_SharedDBSurfaceMaterial::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SharedDBSurfaceMaterial::canReceiveShadows() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBSurfaceMaterial::castNoShadows() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBSurfaceMaterial::isSkyBox() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_SharedDBSurfaceMaterial::getAvailableInDetailLevels() const {
    using Fn=int (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBSurfaceMaterial::getDefaultMaxEdgeLength() const {
    using Fn=float (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
unsigned int X_SharedDBSurfaceMaterial::getDetailOffset() const {
    using Fn=unsigned int (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
unsigned int X_SharedDBSurfaceMaterial::getSortPriority() const {
    using Fn=unsigned int (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SharedDBSurfaceMaterial::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SharedDBSurfaceMaterial::isFresnel() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_SharedDBSurfaceMaterial::isMirror() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_SharedDBSurfaceMaterial::setMaterialVariations(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(a0);
}
}
