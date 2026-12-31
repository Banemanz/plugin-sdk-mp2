#include "X_DangerImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_DangerImplementation@@QBE_NXZ",0xfc410,0xc354418a,0xffffffff},
    {"?getClosestDanger@X_DangerImplementation@@UBE_NABV?$M_Vector3Template@M@@AAV2@AA_NAAM@Z",0xfd050,0x8b0c418b,0xffffffff},
    {"?isInDanger@X_DangerImplementation@@UBE_NPAVX_LevelRuntimeRoom@@ABV?$M_Vector3Template@M@@@Z",0xfd140,0x8b0c418b,0xffffffff},
    {"?isSafeLine@X_DangerImplementation@@UBE_NPAVX_LevelRuntimeRoom@@ABV?$M_Vector3Template@M@@1_N@Z",0xfced0,0x1a91eca1,0x000000ff},
    {"?setDangerListener@X_DangerImplementation@@UAEXPAVX_DangerListener@@@Z",0x65ac0,0x0424448b,0xffffffff},
};
}
bool X_DangerImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_DangerImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_DangerImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_DangerImplementation::getClosestDangerDirect(M_Vector3Template<float> const & a0, M_Vector3Template<float> & a1, bool & a2, float & a3) const {
    using Fn=bool (__thiscall*)(X_DangerImplementation const*, M_Vector3Template<float> const &, M_Vector3Template<float> &, bool &, float &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2, a3);
}
bool X_DangerImplementation::isInDangerDirect(X_LevelRuntimeRoom * a0, M_Vector3Template<float> const & a1) const {
    using Fn=bool (__thiscall*)(X_DangerImplementation const*, X_LevelRuntimeRoom *, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
bool X_DangerImplementation::isSafeLineDirect(X_LevelRuntimeRoom * a0, M_Vector3Template<float> const & a1, M_Vector3Template<float> const & a2, bool a3) const {
    using Fn=bool (__thiscall*)(X_DangerImplementation const*, X_LevelRuntimeRoom *, M_Vector3Template<float> const &, M_Vector3Template<float> const &, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1, a2, a3);
}
void X_DangerImplementation::setDangerListenerDirect(X_DangerListener * a0) {
    using Fn=void (__thiscall*)(X_DangerImplementation*, X_DangerListener *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
