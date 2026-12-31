#include "X_DetailLevel.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getPixelShaderSkinning@X_DetailLevel@@SI_NXZ",0xfc3c0,0x1a6b6fa0,0x000000ff},
    {"?setPixelShaderSkinning@X_DetailLevel@@SIX_N@Z",0xfc3d0,0x6b6f0d88,0x0000ffff},
    {"?getCharacterShadows@X_DetailLevel@@SIHXZ",0xfc2c0,0x1a6b60a1,0x000000ff},
    {"?getCharacterTextureVariations@X_DetailLevel@@SIHXZ",0xfc260,0x1a6b54a1,0x000000ff},
    {"?getDebrisProjectileLimitMultiplier@X_DetailLevel@@SIMXZ",0xfc240,0x6b5005d9,0x0000ffff},
    {"?getDecalLimitMultiplier@X_DetailLevel@@SIMXZ",0xfc220,0x6b4c05d9,0x0000ffff},
    {"?getFlares@X_DetailLevel@@SI_NXZ",0xfc340,0x1a6b6ca0,0x000000ff},
    {"?getMaterialVariations@X_DetailLevel@@SIHXZ",0xfc2a0,0x1a6b5ca1,0x000000ff},
    {"?getMirrors@X_DetailLevel@@SI_NXZ",0xfc360,0x1a6b6da0,0x000000ff},
    {"?getParticleSystemScaleDownFactor@X_DetailLevel@@SIMXZ",0xfc320,0x6b6805d9,0x0000ffff},
    {"?getPixelPerfectEffects@X_DetailLevel@@SI_NXZ",0xfc3a0,0x1a91c6a0,0x000000ff},
    {"?getPostProcessEffects@X_DetailLevel@@SI_NXZ",0xfc380,0x1a6b6ea0,0x000000ff},
    {"?getSoundVariations@X_DetailLevel@@SIHXZ",0xfc280,0x1a6b58a1,0x000000ff},
    {"?setCharacterShadows@X_DetailLevel@@SIXH@Z",0xfc2d0,0x6b600d89,0x0000ffff},
    {"?setCharacterTextureVariations@X_DetailLevel@@SIXH@Z",0xfc270,0x6b540d89,0x0000ffff},
    {"?setDebrisProjectileLimitMultiplier@X_DetailLevel@@SIXM@Z",0xfc250,0x0424448b,0xffffffff},
    {"?setDecalLimitMultiplier@X_DetailLevel@@SIXM@Z",0xfc230,0x0424448b,0xffffffff},
    {"?setFlares@X_DetailLevel@@SIX_N@Z",0xfc350,0x6b6c0d88,0x0000ffff},
    {"?setMaterialVariations@X_DetailLevel@@SIXH@Z",0xfc2b0,0x6b5c0d89,0x0000ffff},
    {"?setMirrors@X_DetailLevel@@SIX_N@Z",0xfc370,0x6b6d0d88,0x0000ffff},
    {"?setParticleSystemScaleDownFactor@X_DetailLevel@@SIXM@Z",0xfc330,0x0424448b,0xffffffff},
    {"?setPixelPerfectEffects@X_DetailLevel@@SIX_N@Z",0xfc3b0,0x91c60d88,0x0000ffff},
    {"?setPostProcessEffects@X_DetailLevel@@SIX_N@Z",0xfc390,0x6b6e0d88,0x0000ffff},
    {"?setSoundVariations@X_DetailLevel@@SIXH@Z",0xfc290,0x6b580d89,0x0000ffff},
    {"?setSupportsDXTC@X_DetailLevel@@SIX_N@Z",0xfc200,0x91c40d88,0x0000ffff},
    {"?setUseHighDetailParticles@X_DetailLevel@@SIX_N@Z",0xfc310,0x6b640d88,0x0000ffff},
    {"?setUseLowDetailRagdoll@X_DetailLevel@@SIX_N@Z",0xfc2f0,0x91c50d88,0x0000ffff},
};
}
bool X_DetailLevel::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_DetailLevel::getPixelShaderSkinning() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
void X_DetailLevel::setPixelShaderSkinning(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(a0);
}
int X_DetailLevel::getCharacterShadows() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
int X_DetailLevel::getCharacterTextureVariations() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
float X_DetailLevel::getDebrisProjectileLimitMultiplier() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))();
}
float X_DetailLevel::getDecalLimitMultiplier() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
bool X_DetailLevel::getFlares() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))();
}
int X_DetailLevel::getMaterialVariations() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))();
}
bool X_DetailLevel::getMirrors() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))();
}
float X_DetailLevel::getParticleSystemScaleDownFactor() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))();
}
bool X_DetailLevel::getPixelPerfectEffects() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
bool X_DetailLevel::getPostProcessEffects() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))();
}
int X_DetailLevel::getSoundVariations() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))();
}
void X_DetailLevel::setCharacterShadows(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(a0);
}
void X_DetailLevel::setCharacterTextureVariations(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(a0);
}
void X_DetailLevel::setDebrisProjectileLimitMultiplier(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(a0);
}
void X_DetailLevel::setDecalLimitMultiplier(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(a0);
}
void X_DetailLevel::setFlares(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(a0);
}
void X_DetailLevel::setMaterialVariations(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(a0);
}
void X_DetailLevel::setMirrors(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(a0);
}
void X_DetailLevel::setParticleSystemScaleDownFactor(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(a0);
}
void X_DetailLevel::setPixelPerfectEffects(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(a0);
}
void X_DetailLevel::setPostProcessEffects(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(a0);
}
void X_DetailLevel::setSoundVariations(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(a0);
}
void X_DetailLevel::setSupportsDXTC(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(a0);
}
void X_DetailLevel::setUseHighDetailParticles(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(a0);
}
void X_DetailLevel::setUseLowDetailRagdoll(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(a0);
}
}
