#include "P_Driver.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?beginScene@P_Driver@@QAEXXZ",0x2ca30,0x6aec8b55,0xffffffff},
    {"?endScene@P_Driver@@QAEXXZ",0x2cac0,0x6aec8b55,0xffffffff},
    {"?getHeight@P_Driver@@QBEIXZ",0x2cf80,0x8530418b,0xffffffff},
    {"?getRenderTarget@P_Driver@@QBEPAVP_Map@@XZ",0x13a0,0xc330418b,0xffffffff},
    {"?getWidth@P_Driver@@QBEIXZ",0x2cf70,0x8530418b,0xffffffff},
    {"?setRenderTarget@P_Driver@@QAEXPAVP_Map@@@Z",0x2cec0,0x6aec8b55,0xffffffff},
    {"?swapScreen@P_Driver@@QAEXPAVP_Camera@@@Z",0x2d680,0x5610ec83,0xffffffff},
    {"?swapScreen@P_Driver@@QAEXXZ",0x2d650,0x8b10ec83,0xffffffff},
};
}
bool P_Driver::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_Driver* P_Driver::GetInitializedDriver() noexcept { auto p=plugin::FindData(module,"?m_initializedDriver@P_Driver@@0PAV1@A",0x62400,4);return p?*static_cast<P_Driver**>(p):nullptr; }
void P_Driver::beginScene() {
    using Fn=void (__thiscall*)(P_Driver*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_Driver::endScene() {
    using Fn=void (__thiscall*)(P_Driver*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int P_Driver::getHeight() const {
    using Fn=unsigned int (__thiscall*)(P_Driver const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
P_Map * P_Driver::getRenderTarget() const {
    using Fn=P_Map * (__thiscall*)(P_Driver const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
unsigned int P_Driver::getWidth() const {
    using Fn=unsigned int (__thiscall*)(P_Driver const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void P_Driver::setRenderTarget(P_Map * a0) {
    using Fn=void (__thiscall*)(P_Driver*, P_Map *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void P_Driver::swapScreen(P_Camera * a0) {
    using Fn=void (__thiscall*)(P_Driver*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void P_Driver::swapScreen() {
    using Fn=void (__thiscall*)(P_Driver*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
}
