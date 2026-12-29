#include "X_LevelDynamicMesh.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?dynamicLightmapped@X_LevelDynamicMesh@@QBE_NXZ",0xc530,0xc30c418a,0xffffffff},
    {"?getLevelMesh@X_LevelDynamicMesh@@QBEPAVX_LevelMesh@@XZ",0xbc10,0xc308418b,0xffffffff},
    {"?getMesh@X_LevelDynamicMesh@@QBEPAVP_VirtualObject@@XZ",0x3c70,0xe908498b,0xffffffff},
    {"?getMeshMidpoint@X_LevelDynamicMesh@@QBEABV?$M_Vector3Template@M@@XZ",0x3ca0,0xe908498b,0xffffffff},
};
}
bool X_LevelDynamicMesh::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_LevelDynamicMesh::dynamicLightmapped() const {
    using Fn=bool (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_LevelMesh * X_LevelDynamicMesh::getLevelMesh() const {
    using Fn=X_LevelMesh * (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_VirtualObject * X_LevelDynamicMesh::getMesh() const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
M_Vector3Template<float> const & X_LevelDynamicMesh::getMeshMidpoint() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
