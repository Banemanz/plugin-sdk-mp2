#include "X_LaggedMessage.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getMessageLag@X_LaggedMessage@@QBEABVX_TimeUpdate@@XZ",0x1060,0xc311418d,0xffffffff},
    {"?isConstructed@X_LaggedMessage@@QBE_NXZ",0x1020,0xc32e418a,0xffffffff},
    {"?setMessageLag@X_LaggedMessage@@QAEXABVX_TimeUpdate@@@Z",0x1050,0xff11c183,0xffffffff},
};
}
bool X_LaggedMessage::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_TimeUpdate const & X_LaggedMessage::getMessageLag() const {
    using Fn=X_TimeUpdate const & (__thiscall*)(X_LaggedMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_LaggedMessage::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LaggedMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_LaggedMessage::setMessageLag(X_TimeUpdate const & a0) {
    using Fn=void (__thiscall*)(X_LaggedMessage*, X_TimeUpdate const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
}
