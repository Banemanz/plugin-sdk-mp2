#include "P_Scene.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getAmbientColor@P_Scene@@QBEABVG_FColor@@XZ",0x25e0,0xc360418d,0xffffffff},
    {"?getCamera@P_Scene@@QBEPAVP_Camera@@XZ",0x2500,0xc344418b,0xffffffff},
    {"?getFogDensity@P_Scene@@QBEMXZ",0x24f0,0xc37841d9,0xffffffff},
    {"?getFogEnd@P_Scene@@QBEMXZ",0x24d0,0xc37441d9,0xffffffff},
    {"?getFogStart@P_Scene@@QBEMXZ",0x24b0,0xc37041d9,0xffffffff},
    {"?render@P_Scene@@QAEXPAVP_Camera@@@Z",0x1a5a0,0x6aec8b55,0xffffffff},
    {"?setFogDensity@P_Scene@@QAEXM@Z",0x24e0,0x0424448b,0xffffffff},
    {"?setFogEnd@P_Scene@@QAEXM@Z",0x24c0,0x0424448b,0xffffffff},
    {"?setFogStart@P_Scene@@QAEXM@Z",0x24a0,0x0424448b,0xffffffff},
    {"?getLineColor@P_Scene@@QBEABVG_FColor@@XZ",0x2570,0xc350418d,0xffffffff},
    {"?getLineWidth2D@P_Scene@@QBEMXZ",0x19460,0x48418b51,0xffffffff},
    {"?setAmbientColor@P_Scene@@QAEXABVG_FColor@@@Z",0x25b0,0x0424448b,0xffffffff},
    {"?setAmbientColor@P_Scene@@QAEXMMM@Z",0x2580,0x0c24448b,0xffffffff},
    {"?setLineColor@P_Scene@@QAEXABVG_FColor@@@Z",0x2540,0x0424448b,0xffffffff},
    {"?setLineColor@P_Scene@@QAEXMMM@Z",0x2510,0x0c24448b,0xffffffff},
    {"?setLineWidth2D@P_Scene@@QAEXM@Z",0x19450,0x8b48418b,0xffffffff},
};
}
bool P_Scene::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
G_FColor const & P_Scene::getAmbientColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_Camera * P_Scene::getCamera() const {
    using Fn=P_Camera * (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float P_Scene::getFogDensity() const {
    using Fn=float (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float P_Scene::getFogEnd() const {
    using Fn=float (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float P_Scene::getFogStart() const {
    using Fn=float (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void P_Scene::render(P_Camera * a0) {
    using Fn=void (__thiscall*)(P_Scene*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void P_Scene::setFogDensity(float a0) {
    using Fn=void (__thiscall*)(P_Scene*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void P_Scene::setFogEnd(float a0) {
    using Fn=void (__thiscall*)(P_Scene*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void P_Scene::setFogStart(float a0) {
    using Fn=void (__thiscall*)(P_Scene*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
G_FColor const & P_Scene::getLineColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
float P_Scene::getLineWidth2D() const {
    using Fn=float (__thiscall*)(P_Scene const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
void P_Scene::setAmbientColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Scene*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void P_Scene::setAmbientColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Scene*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0, a1, a2);
}
void P_Scene::setLineColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Scene*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
void P_Scene::setLineColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Scene*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0, a1, a2);
}
void P_Scene::setLineWidth2D(float a0) {
    using Fn=void (__thiscall*)(P_Scene*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
}
