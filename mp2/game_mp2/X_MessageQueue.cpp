#include "X_MessageQueue.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getRegisteredMessagesCount@X_MessageQueue@@SIHXZ",0x8820,0x01de48a1,0x000000ff},
    {"?hasMessageVerboseFilter@X_MessageQueue@@SI_NH@Z",0x8d00,0x01deb4a1,0x000000ff},
    {"?addMessageVerboseFilter@X_MessageQueue@@SIXH@Z",0xa0d0,0xf968ff6a,0x00ffffff},
    {"?removeAllMessageVerboseFilters@X_MessageQueue@@SIXXZ",0xa070,0x0000a164,0xffffffff},
    {"?setMessageMapObject@X_MessageQueue@@SIXPAVX_MessageQueueVerbose@@@Z",0x8330,0xde540d89,0x0000ffff},
    {"?setPostedMessagesObject@X_MessageQueue@@SIXPAVX_MessageQueueVerbose@@@Z",0x82f0,0xde580d89,0x0000ffff},
    {"?setSentMessagesObject@X_MessageQueue@@SIXPAVX_MessageQueueVerbose@@@Z",0x8310,0xde500d89,0x0000ffff},
    {"?setWarningsObject@X_MessageQueue@@SIXPAVX_MessageQueueVerbose@@@Z",0x8350,0xde5c0d89,0x0000ffff},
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
void X_MessageQueue::addMessageVerboseFilter(int a0) {
    using Fn=void (__fastcall*)(int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(a0);
}
void X_MessageQueue::removeAllMessageVerboseFilters() {
    using Fn=void (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
void X_MessageQueue::setMessageMapObject(X_MessageQueueVerbose * a0) {
    using Fn=void (__fastcall*)(X_MessageQueueVerbose *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(a0);
}
void X_MessageQueue::setPostedMessagesObject(X_MessageQueueVerbose * a0) {
    using Fn=void (__fastcall*)(X_MessageQueueVerbose *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(a0);
}
void X_MessageQueue::setSentMessagesObject(X_MessageQueueVerbose * a0) {
    using Fn=void (__fastcall*)(X_MessageQueueVerbose *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(a0);
}
void X_MessageQueue::setWarningsObject(X_MessageQueueVerbose * a0) {
    using Fn=void (__fastcall*)(X_MessageQueueVerbose *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(a0);
}
}
