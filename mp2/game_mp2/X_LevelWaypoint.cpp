#include "X_LevelWaypoint.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getAILinkID@X_LevelWaypoint@@QBEHXZ",0xafd0,0xc354418b,0xffffffff},
    {"?getMatrix@X_LevelWaypoint@@QBEABV?$M_Matrix4x3Template@M@@XZ",0xbee0,0xc320418d,0xffffffff},
    {"?getRoomIndex@X_LevelWaypoint@@QBEHXZ",0xebc0,0xc350418b,0xffffffff},
    {"?isConstructed@X_LevelWaypoint@@QBE_NXZ",0xaf70,0xc358418a,0xffffffff},
};
}
bool X_LevelWaypoint::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_LevelWaypoint::getAILinkID() const {
    using Fn=int (__thiscall*)(X_LevelWaypoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Matrix4x3Template<float> const & X_LevelWaypoint::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelWaypoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_LevelWaypoint::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelWaypoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelWaypoint::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelWaypoint const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
