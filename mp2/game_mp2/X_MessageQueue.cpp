#include "X_MessageQueue.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getRegisteredMessagesCount@X_MessageQueue@@SIHXZ",0x8820,0x01de48a1,0x000000ff},
    {"?hasMessageVerboseFilter@X_MessageQueue@@SI_NH@Z",0x8d00,0x01deb4a1,0x000000ff},
};
}
bool X_MessageQueue::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_MessageQueue::getRegisteredMessagesCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
bool X_MessageQueue::hasMessageVerboseFilter(int a0) {
    using Fn=bool (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(a0);
}
}
