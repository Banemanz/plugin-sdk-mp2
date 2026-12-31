#include "X_RuntimeRoomTracker.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getInstance@X_RuntimeRoomTracker@@SIPAV1@XZ",0xd050,0x01a5dca1,0x000000ff},
    {"?isConstructed@X_RuntimeRoomTracker@@QBE_NXZ",0xd060,0xc330418a,0xffffffff},
};
}
bool X_RuntimeRoomTracker::IsAvailable(const char* name) noexcept {return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name);}
X_RuntimeRoomTracker * X_RuntimeRoomTracker::getInstance() {
    using Fn=X_RuntimeRoomTracker * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
bool X_RuntimeRoomTracker::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RuntimeRoomTracker const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
