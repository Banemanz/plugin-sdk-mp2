#include "X_FSMComposite.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getLevelRuntimeFSMRoot@X_FSMComposite@@QAEPAVX_LevelRuntimeFSM@@XZ",0x6fbe0,0xccc3018b,0xffffffff},
    {"?getLongestPossibleUpdate@X_FSMComposite@@QBEMM@Z",0xa60f0,0x8bf18b56,0xffffffff},
    {"?isConstructed@X_FSMComposite@@QBE_NXZ",0xa6020,0xc309418a,0xffffffff},
};
}
bool X_FSMComposite::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRuntimeFSM * X_FSMComposite::getLevelRuntimeFSMRoot() {
    using Fn=X_LevelRuntimeFSM * (__thiscall*)(X_FSMComposite*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_FSMComposite::getLongestPossibleUpdate(float a0) const {
    using Fn=float (__thiscall*)(X_FSMComposite const*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool X_FSMComposite::isConstructed() const {
    using Fn=bool (__thiscall*)(X_FSMComposite const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
