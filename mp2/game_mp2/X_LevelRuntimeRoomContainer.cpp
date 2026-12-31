#include "X_LevelRuntimeRoomContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getRoom@X_LevelRuntimeRoomContainer@@QBEPAVX_LevelRuntimeRoom@@H@Z",0x8780,0x8b04418b,0xffffffff},
    {"?getRooms@X_LevelRuntimeRoomContainer@@QBEHXZ",0x8600,0x8504518b,0xffffffff},
    {"?getStaticMesh@X_LevelRuntimeRoomContainer@@QBEPAVP_VirtualObject@@H@Z",0x8790,0x8b14418b,0xffffffff},
    {"?getStaticMeshes@X_LevelRuntimeRoomContainer@@QBEHXZ",0x8620,0x8514518b,0xffffffff},
    {"?getStaticMeshRigidBody@X_LevelRuntimeRoomContainer@@QBEPAVX_RigidBody@@H@Z",0x87a0,0x8b24418b,0xffffffff},
    {"?isConstructed@X_LevelRuntimeRoomContainer@@QBE_NXZ",0x85b0,0x0080818a,0xffffffff},
};
}
bool X_LevelRuntimeRoomContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRuntimeRoom * X_LevelRuntimeRoomContainer::getRoom(int a0) const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeRoomContainer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_LevelRuntimeRoomContainer::getRooms() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoomContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_VirtualObject * X_LevelRuntimeRoomContainer::getStaticMesh(int a0) const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelRuntimeRoomContainer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_LevelRuntimeRoomContainer::getStaticMeshes() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoomContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_RigidBody * X_LevelRuntimeRoomContainer::getStaticMeshRigidBody(int a0) const {
    using Fn=X_RigidBody * (__thiscall*)(X_LevelRuntimeRoomContainer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
bool X_LevelRuntimeRoomContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoomContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
}
