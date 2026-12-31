#include "X_SharedDBMessageBatch.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getMessageCount@X_SharedDBMessageBatch@@QBEHXZ",0x143b0,0x8520418b,0xffffffff},
    {"?isConstructed@X_SharedDBMessageBatch@@QBE_NXZ",0x26f00,0xc32c418a,0xffffffff},
};
}
bool X_SharedDBMessageBatch::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBMessageBatch::getMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBMessageBatch const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBMessageBatch::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBMessageBatch const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
