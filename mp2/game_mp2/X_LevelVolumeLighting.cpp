#include "X_LevelVolumeLighting.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?sample@X_LevelVolumeLighting@@QBEXABV?$M_Vector3Template@M@@AAV2@11@Z",0xddc0,0x245c8b53,0xffffffff},
    {"?sampleFiltered@X_LevelVolumeLighting@@QBEXABV?$M_Vector3Template@M@@MAAV2@11@Z",0xde80,0x01b8fca1,0x000000ff},
};
}
bool X_LevelVolumeLighting::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_LevelVolumeLighting::sample(M_Vector3Template<float> const & a0, M_Vector3Template<float> & a1, M_Vector3Template<float> & a2, M_Vector3Template<float> & a3) const {
    using Fn=void (__thiscall*)(X_LevelVolumeLighting const*, M_Vector3Template<float> const &, M_Vector3Template<float> &, M_Vector3Template<float> &, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1, a2, a3);
}
void X_LevelVolumeLighting::sampleFiltered(M_Vector3Template<float> const & a0, float a1, M_Vector3Template<float> & a2, M_Vector3Template<float> & a3, M_Vector3Template<float> & a4) const {
    using Fn=void (__thiscall*)(X_LevelVolumeLighting const*, M_Vector3Template<float> const &, float, M_Vector3Template<float> &, M_Vector3Template<float> &, M_Vector3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2, a3, a4);
}
}
