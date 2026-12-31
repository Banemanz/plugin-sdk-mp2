#include "R_SharedStringPool.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getString@R_SharedStringPool@@QBEPBDABVR_SharedString@@@Z",0x4380,0x0424448b,0xffffffff},
    {"?getStringByID@R_SharedStringPool@@QBEPBDF@Z",0x43b0,0x2444bf0f,0xffffffff},
};
}
bool R_SharedStringPool::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * R_SharedStringPool::getString(R_SharedString const & a0) const {
    using Fn=char const * (__thiscall*)(R_SharedStringPool const*, R_SharedString const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
char const * R_SharedStringPool::getStringByID(short a0) const {
    using Fn=char const * (__thiscall*)(R_SharedStringPool const*, short);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
}
