#include "X_LevelRuntimeRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getLevelRoom@X_LevelRuntimeRoom@@QBEPBVX_LevelRoom@@XZ",0x4c90,0xc314418b,0xffffffff},
    {"?getBoundingBoxMax@X_LevelRuntimeRoom@@QBEABV?$M_Vector3Template@M@@XZ",0x13e0,0xc344418d,0xffffffff},
    {"?getBoundingBoxMin@X_LevelRuntimeRoom@@QBEABV?$M_Vector3Template@M@@XZ",0x13d0,0xc338418d,0xffffffff},
    {"?getFirstContainedObject@X_LevelRuntimeRoom@@QBEPAVX_ObjectInRoom@@XZ",0x4ce0,0xc31c418b,0xffffffff},
    {"?getRoomContainer@X_LevelRuntimeRoom@@QBEPBVX_LevelRuntimeRoomContainer@@XZ",0x13b0,0xc318418b,0xffffffff},
    {"?getRuntimeExit@X_LevelRuntimeRoom@@QBEPAVX_LevelRuntimeExit@@H@Z",0x5870,0x8b08418b,0xffffffff},
    {"?getRuntimeExitCount@X_LevelRuntimeRoom@@QBEHXZ",0x5460,0x8508518b,0xffffffff},
    {"?getRuntimeRoomByRoomIndex@X_LevelRuntimeRoom@@QBEPAV1@H@Z",0x4ca0,0xe918498b,0xffffffff},
    {"?getRuntimeRoomCount@X_LevelRuntimeRoom@@QBEHXZ",0x4cb0,0xe918498b,0xffffffff},
    {"?getStaticMesh@X_LevelRuntimeRoom@@QBEPAVP_VirtualObject@@H@Z",0x4cd0,0xff14498b,0xffffffff},
    {"?getStaticMeshCount@X_LevelRuntimeRoom@@QBEHXZ",0x4cc0,0x000001b8,0xffffffff},
    {"?usesSkyBoxMaterial@X_LevelRuntimeRoom@@QBE_NXZ",0x4c80,0x0096818a,0xffffffff},
};
}
bool X_LevelRuntimeRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRoom const * X_LevelRuntimeRoom::getLevelRoom() const {
    using Fn=X_LevelRoom const * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeRoom::getBoundingBoxMax() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeRoom::getBoundingBoxMin() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_ObjectInRoom * X_LevelRuntimeRoom::getFirstContainedObject() const {
    using Fn=X_ObjectInRoom * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_LevelRuntimeRoomContainer const * X_LevelRuntimeRoom::getRoomContainer() const {
    using Fn=X_LevelRuntimeRoomContainer const * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_LevelRuntimeExit * X_LevelRuntimeRoom::getRuntimeExit(int a0) const {
    using Fn=X_LevelRuntimeExit * (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
int X_LevelRuntimeRoom::getRuntimeExitCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_LevelRuntimeRoom * X_LevelRuntimeRoom::getRuntimeRoomByRoomIndex(int a0) const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
int X_LevelRuntimeRoom::getRuntimeRoomCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
P_VirtualObject * X_LevelRuntimeRoom::getStaticMesh(int a0) const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
int X_LevelRuntimeRoom::getStaticMeshCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_LevelRuntimeRoom::usesSkyBoxMaterial() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
}
