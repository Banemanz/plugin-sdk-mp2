#include "X_Crosshair.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getCameraPathRunning@X_Crosshair@@SI_NXZ",0x6a2f0,0x1a7aa0a0,0x000000ff},
    {"?getCastLength@X_Crosshair@@QBEMXZ",0x6a1d0,0x00a4898b,0xffffffff},
    {"?getClassID@X_Crosshair@@UBEHXZ",0x6a4b0,0x1958cca1,0x000000ff},
    {"?getMenuCrosshairIndex@X_Crosshair@@SIHXZ",0x6a320,0x1a7aa4a1,0x000000ff},
    {"?hittingBones@X_Crosshair@@QBE_NXZ",0x6a2c0,0x009a818a,0xffffffff},
    {"?isConstructed@X_Crosshair@@QBE_NXZ",0x6a170,0x00a8818a,0xffffffff},
    {"?setMenuCrosshairIndex@X_Crosshair@@SIXH@Z",0x6a300,0xf983c033,0xffffffff},
    {"?setShowCrosshair@X_Crosshair@@QAEX_N@Z",0x6a1e0,0x0424448a,0xffffffff},
    {"?setSniperZoomOn@X_Crosshair@@QAEX_N@Z",0x6a2d0,0x0424448a,0xffffffff},
    {"?setWeaponUsesCrosshair@X_Crosshair@@QAEX_N@Z",0x6a200,0x0424448a,0xffffffff},
    {"?showCrosshair@X_Crosshair@@QBE_NXZ",0x6a1f0,0x008c818a,0xffffffff},
    {"?getObjectToRender@X_Crosshair@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z",0x6ad80,0x8af18b56,0xffffffff},
    {"?setCameraPathRunning@X_Crosshair@@SIX_N@Z",0x6a2e0,0x7aa00d88,0x0000ffff},
};
}
bool X_Crosshair::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_Crosshair::getCameraPathRunning() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
float X_Crosshair::getCastLength() const {
    using Fn=float (__thiscall*)(X_Crosshair const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_Crosshair::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_Crosshair const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_Crosshair::getMenuCrosshairIndex() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
bool X_Crosshair::hittingBones() const {
    using Fn=bool (__thiscall*)(X_Crosshair const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_Crosshair::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Crosshair const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_Crosshair::setMenuCrosshairIndex(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0);
}
void X_Crosshair::setShowCrosshair(bool a0) {
    using Fn=void (__thiscall*)(X_Crosshair*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void X_Crosshair::setSniperZoomOn(bool a0) {
    using Fn=void (__thiscall*)(X_Crosshair*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void X_Crosshair::setWeaponUsesCrosshair(bool a0) {
    using Fn=void (__thiscall*)(X_Crosshair*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
bool X_Crosshair::showCrosshair() const {
    using Fn=bool (__thiscall*)(X_Crosshair const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
P_BaseObject * X_Crosshair::getObjectToRenderDirect(bool a0, P_Camera * a1) {
    using Fn=P_BaseObject * (__thiscall*)(X_Crosshair*, bool, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0, a1);
}
void X_Crosshair::setCameraPathRunning(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(a0);
}
}
