#include "X_ReceiverMusic.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getMusicInterface@X_ReceiverMusic@@QBEPAVX_AudioInterface@@XZ",0x8e50,0xc305418b,0xffffffff},
    {"?isConstructed@X_ReceiverMusic@@QBE_NXZ",0x14d60,0xc304418a,0xffffffff},
};
}
bool X_ReceiverMusic::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_AudioInterface * X_ReceiverMusic::getMusicInterface() const {
    using Fn=X_AudioInterface * (__thiscall*)(X_ReceiverMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_ReceiverMusic::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ReceiverMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
