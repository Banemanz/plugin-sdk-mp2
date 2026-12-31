#include "X_LevelExit.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getConvexHullVertex@X_LevelExit@@QBEABV?$M_Vector3Template@M@@H@Z",0x63c0,0x0424448b,0xffffffff},
    {"?getConvexHullVertices@X_LevelExit@@QBEHXZ",0x63b0,0x3041b70f,0xffffffff},
    {"?getDestinationExitIndex@X_LevelExit@@QBEHXZ",0x63d0,0x2c41b70f,0xffffffff},
    {"?getDestinationRoomIndex@X_LevelExit@@QBEHXZ",0x63e0,0x2e41b70f,0xffffffff},
    {"?getNormal@X_LevelExit@@QBEABV?$M_Vector3Template@M@@XZ",0xbee0,0xc320418d,0xffffffff},
    {"?isConstructed@X_LevelExit@@QBE_NXZ",0x63a0,0xc338418a,0xffffffff},
    {"?getConvexHullVertexArray@X_LevelExit@@QBEPBV?$M_Vector3Template@M@@XZ",0x1680,0xc334418b,0xffffffff},
};
}
bool X_LevelExit::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_LevelExit::getConvexHullVertex(int a0) const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelExit const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_LevelExit::getConvexHullVertices() const {
    using Fn=int (__thiscall*)(X_LevelExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_LevelExit::getDestinationExitIndex() const {
    using Fn=int (__thiscall*)(X_LevelExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_LevelExit::getDestinationRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Vector3Template<float> const & X_LevelExit::getNormal() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_LevelExit::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
M_Vector3Template<float> const * X_LevelExit::getConvexHullVertexArray() const {
    using Fn=M_Vector3Template<float> const * (__thiscall*)(X_LevelExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
