#include "X_ObjectInRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getNextObjectInRoom@X_ObjectInRoom@@QBEPAV1@XZ",0xb1e0,0xccc3018b,0xffffffff},
    {"?getParentObject@X_ObjectInRoom@@QBEPAVX_LevelRuntimeObjectBase@@XZ",0x9910,0xc308418b,0xffffffff},
    {"?getParentRoom@X_ObjectInRoom@@QBEPAVX_LevelRuntimeRoom@@XZ",0x9950,0xc30c418b,0xffffffff},
    {"?getPreviousObjectInRoom@X_ObjectInRoom@@QBEPAV1@XZ",0x1440,0xc304418b,0xffffffff},
    {"?isLinked@X_ObjectInRoom@@QBE_NXZ",0x9d90,0x3308518b,0xffffffff},
};
}
bool X_ObjectInRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_ObjectInRoom * X_ObjectInRoom::getNextObjectInRoom() const {
    using Fn=X_ObjectInRoom * (__thiscall*)(X_ObjectInRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_LevelRuntimeObjectBase * X_ObjectInRoom::getParentObject() const {
    using Fn=X_LevelRuntimeObjectBase * (__thiscall*)(X_ObjectInRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_LevelRuntimeRoom * X_ObjectInRoom::getParentRoom() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_ObjectInRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_ObjectInRoom * X_ObjectInRoom::getPreviousObjectInRoom() const {
    using Fn=X_ObjectInRoom * (__thiscall*)(X_ObjectInRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_ObjectInRoom::isLinked() const {
    using Fn=bool (__thiscall*)(X_ObjectInRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
