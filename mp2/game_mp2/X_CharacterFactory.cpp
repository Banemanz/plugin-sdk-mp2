#include "X_CharacterFactory.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getCharacterMeshTextureSetIndex@X_CharacterFactory@@QAEIH@Z",0x50050,0x245c8b53,0xffffffff},
    {"?getForceSequentialTextureSets@X_CharacterFactory@@QBE_NXZ",0xa6640,0xc301418a,0xffffffff},
    {"?getTextureSetCount@X_CharacterFactory@@QBEIH@Z",0x4f8f0,0x8b06418b,0xffffffff},
    {"?hasSkeletonBeenLoaded@X_CharacterFactory@@QBE_NH@Z",0x51da0,0xa164ff6a,0xffffffff},
    {"?hasSkinBeenLoaded@X_CharacterFactory@@QBE_NH@Z",0x502e0,0x0424448b,0xffffffff},
    {"?isConstructed@X_CharacterFactory@@QBE_NXZ",0x875d0,0xccc3018a,0xffffffff},
    {"?setForceSequentialTextureSets@X_CharacterFactory@@QAEX_N@Z",0x4f720,0x0424448a,0xffffffff},
};
}
bool X_CharacterFactory::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned int X_CharacterFactory::getCharacterMeshTextureSetIndex(int a0) {
    using Fn=unsigned int (__thiscall*)(X_CharacterFactory*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
bool X_CharacterFactory::getForceSequentialTextureSets() const {
    using Fn=bool (__thiscall*)(X_CharacterFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int X_CharacterFactory::getTextureSetCount(int a0) const {
    using Fn=unsigned int (__thiscall*)(X_CharacterFactory const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
bool X_CharacterFactory::hasSkeletonBeenLoaded(int a0) const {
    using Fn=bool (__thiscall*)(X_CharacterFactory const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
bool X_CharacterFactory::hasSkinBeenLoaded(int a0) const {
    using Fn=bool (__thiscall*)(X_CharacterFactory const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
bool X_CharacterFactory::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_CharacterFactory::setForceSequentialTextureSets(bool a0) {
    using Fn=void (__thiscall*)(X_CharacterFactory*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
}
