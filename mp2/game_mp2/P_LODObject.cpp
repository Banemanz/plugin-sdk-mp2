#include "P_LODObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getForce@P_LODObject@@QBE_NXZ",0x1b360,0x0120818b,0xffffffff},
    {"?getForcedLOD@P_LODObject@@QBEHXZ",0x5dd0,0x0120818b,0xffffffff},
    {"?getLODObject@P_LODObject@@QBEPAVP_BaseObject@@H@Z",0x1b290,0x0128818b,0xffffffff},
    {"?getLevelCount@P_LODObject@@QBEHXZ",0x1b200,0x0124818b,0xffffffff},
    {"?getObjectType@P_LODObject@@UBEPBDXZ",0x1b210,0x043a64b8,0x000000ff},
    {"?getRange@P_LODObject@@QBEMH@Z",0x1b250,0x0128818b,0xffffffff},
    {"?getRangeMultiplier@P_LODObject@@SIMXZ",0x1b380,0xf95005d9,0x0000ffff},
    {"?getUsedLOD@P_LODObject@@QBEHXZ",0x1b310,0x011c818b,0xffffffff},
    {"?getUsedLODObject@P_LODObject@@QBEPAVP_BaseObject@@XZ",0x1b320,0x011c818b,0xffffffff},
    {"?isInsideViewVolume@P_LODObject@@UAE_NPAVP_Camera@@@Z",0x1b220,0x04c2c032,0xffffffff},
    {"?setLODObject@P_LODObject@@QAEXHPAVP_BaseObject@@M@Z",0x1b260,0x0128918b,0xffffffff},
    {"?setRange@P_LODObject@@QAEXHM@Z",0x1b230,0x0128818b,0xffffffff},
    {"?setRangeMultiplier@P_LODObject@@SIXM@Z",0x1b370,0x0424448b,0xffffffff},
};
}
bool P_LODObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_LODObject::getForce() const {
    using Fn=bool (__thiscall*)(P_LODObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int P_LODObject::getForcedLOD() const {
    using Fn=int (__thiscall*)(P_LODObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_BaseObject * P_LODObject::getLODObject(int a0) const {
    using Fn=P_BaseObject * (__thiscall*)(P_LODObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int P_LODObject::getLevelCount() const {
    using Fn=int (__thiscall*)(P_LODObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * P_LODObject::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_LODObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float P_LODObject::getRange(int a0) const {
    using Fn=float (__thiscall*)(P_LODObject const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
float P_LODObject::getRangeMultiplier() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))();
}
int P_LODObject::getUsedLOD() const {
    using Fn=int (__thiscall*)(P_LODObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
P_BaseObject * P_LODObject::getUsedLODObject() const {
    using Fn=P_BaseObject * (__thiscall*)(P_LODObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool P_LODObject::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_LODObject*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void P_LODObject::setLODObject(int a0, P_BaseObject * a1, float a2) {
    using Fn=void (__thiscall*)(P_LODObject*, int, P_BaseObject *, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0, a1, a2);
}
void P_LODObject::setRange(int a0, float a1) {
    using Fn=void (__thiscall*)(P_LODObject*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0, a1);
}
void P_LODObject::setRangeMultiplier(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(a0);
}
}
