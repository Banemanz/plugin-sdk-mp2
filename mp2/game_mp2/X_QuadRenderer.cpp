#include "X_QuadRenderer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
constexpr plugin::Binding bindings[]={
    {"?setColor@X_QuadRenderer@@QAEXABVG_FColor@@@Z",0x4750,0x8104498b,0xffffffff},
    {"?setPosition@X_QuadRenderer@@QAEXMM@Z",0x46f0,0x082444d9,0xffffffff},
    {"?setSize@X_QuadRenderer@@QAEXMM@Z",0x4720,0xd904418b,0xffffffff},
    {"?setTexture@X_QuadRenderer@@QAEXHPAVP_Map@@@Z",0x4770,0x25ff098b,0xffffffff},
};
}
bool X_QuadRenderer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_QuadRenderer::setColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(X_QuadRenderer*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
void X_QuadRenderer::setPosition(float a0, float a1) {
    using Fn=void (__thiscall*)(X_QuadRenderer*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1);
}
void X_QuadRenderer::setSize(float a0, float a1) {
    using Fn=void (__thiscall*)(X_QuadRenderer*, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
void X_QuadRenderer::setTexture(int a0, P_Map * a1) {
    using Fn=void (__thiscall*)(X_QuadRenderer*, int, P_Map *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1);
}
}
