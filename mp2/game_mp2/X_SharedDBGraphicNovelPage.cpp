#include "X_SharedDBGraphicNovelPage.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getFadeLength@X_SharedDBGraphicNovelPage@@QBEMXZ",0xe760,0xc33d41d9,0xffffffff},
    {"?getOnExitMessageCount@X_SharedDBGraphicNovelPage@@QBEHXZ",0xe7f0,0x8555418b,0xffffffff},
    {"?getOnInitMessageCount@X_SharedDBGraphicNovelPage@@QBEHXZ",0xe7c0,0x8545418b,0xffffffff},
    {"?isConstructed@X_SharedDBGraphicNovelPage@@QBE_NXZ",0xe750,0x0099818a,0xffffffff},
};
}
bool X_SharedDBGraphicNovelPage::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBGraphicNovelPage::getFadeLength() const {
    using Fn=float (__thiscall*)(X_SharedDBGraphicNovelPage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_SharedDBGraphicNovelPage::getOnExitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBGraphicNovelPage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_SharedDBGraphicNovelPage::getOnInitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBGraphicNovelPage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SharedDBGraphicNovelPage::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBGraphicNovelPage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
