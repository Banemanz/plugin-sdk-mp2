#include "X_LevelRuntimeCamera.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getBackPlaneDistance@X_LevelRuntimeCamera@@QBEMXZ",0x4170,0x052081d9,0xffffffff},
    {"?getCamera@X_LevelRuntimeCamera@@QAEPAVP_Camera@@XZ",0x4260,0x8b575653,0xffffffff},
    {"?getFOV@X_LevelRuntimeCamera@@QBEMXZ",0x4120,0x053881d9,0xffffffff},
    {"?getFirstSceneToRender@X_LevelRuntimeCamera@@QAEPAVP_Scene@@XZ",0x9530,0x056081c7,0xffffffff},
    {"?getFrontPlaneDistance@X_LevelRuntimeCamera@@QBEMXZ",0x4140,0x051c81d9,0xffffffff},
    {"?getNextSceneToRender@X_LevelRuntimeCamera@@QAEPAVP_Scene@@XZ",0x9540,0x8bf18b56,0xffffffff},
    {"?setFOV@X_LevelRuntimeCamera@@QAEXM@Z",0x4110,0x0424448b,0xffffffff},
    {"?getListener@X_LevelRuntimeCamera@@QAEPAVS_Listener@@XZ",0x42c0,0x0084c181,0xffffffff},
    {"?getMinBackPlaneDistance@X_LevelRuntimeCamera@@QBEMXZ",0x4160,0x052481d9,0xffffffff},
    {"?isConstructed@X_LevelRuntimeCamera@@QBE_NXZ",0x42d0,0x0518818a,0xffffffff},
    {"?isDebugShapeDrawing@X_LevelRuntimeCamera@@SI_NXZ",0x4010,0x18a828a0,0x000000ff},
    {"?isDrawOrigin@X_LevelRuntimeCamera@@SI_NXZ",0x4040,0x1a6e56a0,0x000000ff},
    {"?isDumpRenderedObjects@X_LevelRuntimeCamera@@SI_NXZ",0x4050,0x1a6e57a0,0x000000ff},
    {"?isOutlineDrawing@X_LevelRuntimeCamera@@SI_NXZ",0x4030,0x1a6e55a0,0x000000ff},
    {"?isOverdrawDrawing@X_LevelRuntimeCamera@@SI_NXZ",0x4020,0x1a6e54a0,0x000000ff},
    {"?isRemoveDebugShapes@X_LevelRuntimeCamera@@SI_NXZ",0x4060,0x18a829a0,0x000000ff},
    {"?setDebugShapeDrawing@X_LevelRuntimeCamera@@SIX_N@Z",0x3fb0,0xa8280d88,0x0000ffff},
    {"?setDrawOrigin@X_LevelRuntimeCamera@@SIX_N@Z",0x3fe0,0x6e560d88,0x0000ffff},
    {"?setDrawOutlines@X_LevelRuntimeCamera@@SIX_N@Z",0x3fd0,0x6e550d88,0x0000ffff},
    {"?setDrawOverdraw@X_LevelRuntimeCamera@@SIX_N@Z",0x3fc0,0x6e540d88,0x0000ffff},
    {"?setDumpRenderedObjects@X_LevelRuntimeCamera@@SIX_N@Z",0x3ff0,0x6e570d88,0x0000ffff},
    {"?setFogColor@X_LevelRuntimeCamera@@QAEXABVG_FColor@@@Z",0x41e0,0xfc15ff53,0x00ffffff},
    {"?setFogEnd@X_LevelRuntimeCamera@@QAEXM@Z",0x4230,0x0514818b,0xffffffff},
    {"?setFogStart@X_LevelRuntimeCamera@@QAEXM@Z",0x4220,0x0514818b,0xffffffff},
    {"?setFrontPlaneDistance@X_LevelRuntimeCamera@@QAEXM@Z",0x4130,0x0424448b,0xffffffff},
    {"?setMinBackPlaneDistance@X_LevelRuntimeCamera@@QAEXM@Z",0x4150,0x0424448b,0xffffffff},
    {"?setRemoveDebugShapes@X_LevelRuntimeCamera@@SIX_N@Z",0x4000,0xa8290d88,0x0000ffff},
};
}
bool X_LevelRuntimeCamera::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_LevelRuntimeCamera::getBackPlaneDistance() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeCamera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_Camera * X_LevelRuntimeCamera::getCamera() {
    using Fn=P_Camera * (__thiscall*)(X_LevelRuntimeCamera*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_LevelRuntimeCamera::getFOV() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeCamera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
P_Scene * X_LevelRuntimeCamera::getFirstSceneToRender() {
    using Fn=P_Scene * (__thiscall*)(X_LevelRuntimeCamera*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_LevelRuntimeCamera::getFrontPlaneDistance() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeCamera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_Scene * X_LevelRuntimeCamera::getNextSceneToRender() {
    using Fn=P_Scene * (__thiscall*)(X_LevelRuntimeCamera*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_LevelRuntimeCamera::setFOV(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeCamera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
S_Listener * X_LevelRuntimeCamera::getListener() {
    using Fn=S_Listener * (__thiscall*)(X_LevelRuntimeCamera*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_LevelRuntimeCamera::getMinBackPlaneDistance() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeCamera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_LevelRuntimeCamera::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeCamera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_LevelRuntimeCamera::isDebugShapeDrawing() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
bool X_LevelRuntimeCamera::isDrawOrigin() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))();
}
bool X_LevelRuntimeCamera::isDumpRenderedObjects() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))();
}
bool X_LevelRuntimeCamera::isOutlineDrawing() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))();
}
bool X_LevelRuntimeCamera::isOverdrawDrawing() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))();
}
bool X_LevelRuntimeCamera::isRemoveDebugShapes() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))();
}
void X_LevelRuntimeCamera::setDebugShapeDrawing(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(a0);
}
void X_LevelRuntimeCamera::setDrawOrigin(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(a0);
}
void X_LevelRuntimeCamera::setDrawOutlines(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(a0);
}
void X_LevelRuntimeCamera::setDrawOverdraw(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(a0);
}
void X_LevelRuntimeCamera::setDumpRenderedObjects(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(a0);
}
void X_LevelRuntimeCamera::setFogColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeCamera*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
void X_LevelRuntimeCamera::setFogEnd(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeCamera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this, a0);
}
void X_LevelRuntimeCamera::setFogStart(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeCamera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this, a0);
}
void X_LevelRuntimeCamera::setFrontPlaneDistance(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeCamera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this, a0);
}
void X_LevelRuntimeCamera::setMinBackPlaneDistance(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeCamera*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this, a0);
}
void X_LevelRuntimeCamera::setRemoveDebugShapes(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(a0);
}
}
