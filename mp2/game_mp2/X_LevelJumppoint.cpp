#include "X_LevelJumppoint.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getMatrix@X_LevelJumppoint@@QBEABV?$M_Matrix4x3Template@M@@XZ",0xbee0,0xc320418d,0xffffffff},
    {"?getRoomIndex@X_LevelJumppoint@@QBEHXZ",0xebc0,0xc350418b,0xffffffff},
    {"?isConstructed@X_LevelJumppoint@@QBE_NXZ",0x7840,0xc354418a,0xffffffff},
};
}
bool X_LevelJumppoint::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Matrix4x3Template<float> const & X_LevelJumppoint::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelJumppoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_LevelJumppoint::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelJumppoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_LevelJumppoint::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelJumppoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
