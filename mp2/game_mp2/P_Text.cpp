#include "P_Text.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getColor@P_Text@@QBEABVG_FColor@@XZ",0x8650,0x01a0818d,0xffffffff},
    {"?getFont@P_Text@@QBEPAVP_Font@@XZ",0x9d30,0x018c818b,0xffffffff},
    {"?getZAngle@P_Text@@QBEMXZ",0x9d00,0x015881d9,0xffffffff},
    {"?setPosition@P_Text@@QAEXMM@Z",0x9db0,0x0424448b,0xffffffff},
    {"?setScale@P_Text@@QAEXM@Z",0x9d60,0x0424448b,0xffffffff},
    {"?setScale@P_Text@@QAEXMM@Z",0x9d40,0x0424448b,0xffffffff},
    {"?setZAngle@P_Text@@QAEXM@Z",0x9cf0,0x0424448b,0xffffffff},
    {"?getObjectType@P_Text@@UBEPBDXZ",0x9e10,0x042a4cb8,0x000000ff},
    {"?getString@P_Text@@QBEPBDXZ",0xa210,0x0188b983,0xffffffff},
    {"?isInsideViewVolume@P_Text@@UAE_NPAVP_Camera@@@Z",0x9e20,0x0003fc68,0xffffffff},
    {"?setColor@P_Text@@QAEXABVG_FColor@@@Z",0x9f80,0x24748b56,0xffffffff},
    {"?setFont@P_Text@@QAEXPAVP_Font@@@Z",0x9d10,0x0424448b,0xffffffff},
};
}
bool P_Text::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
G_FColor const & P_Text::getColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Text const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_Font * P_Text::getFont() const {
    using Fn=P_Font * (__thiscall*)(P_Text const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float P_Text::getZAngle() const {
    using Fn=float (__thiscall*)(P_Text const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void P_Text::setPosition(float a0, float a1) {
    using Fn=void (__thiscall*)(P_Text*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
void P_Text::setScale(float a0) {
    using Fn=void (__thiscall*)(P_Text*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
void P_Text::setScale(float a0, float a1) {
    using Fn=void (__thiscall*)(P_Text*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0, a1);
}
void P_Text::setZAngle(float a0) {
    using Fn=void (__thiscall*)(P_Text*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
char const * P_Text::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(P_Text const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
char const * P_Text::getString() const {
    using Fn=char const * (__thiscall*)(P_Text const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool P_Text::isInsideViewVolumeDirect(P_Camera * a0) {
    using Fn=bool (__thiscall*)(P_Text*, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void P_Text::setColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Text*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
void P_Text::setFont(P_Font * a0) {
    using Fn=void (__thiscall*)(P_Text*, P_Font *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
}
