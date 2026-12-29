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
}
