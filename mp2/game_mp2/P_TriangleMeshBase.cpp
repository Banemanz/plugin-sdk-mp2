#include "P_TriangleMeshBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?invalidateNormals@P_TriangleMeshBase@@QAEXXZ",0x6080,0x001841c6,0xffffffff},
    {"?isLocked@P_TriangleMeshBase@@QAE_NXZ",0x6060,0x8a1c418b,0xffffffff},
    {"?setNormalsValid@P_TriangleMeshBase@@QAEXXZ",0x6090,0x011841c6,0xffffffff},
    {"?areNormalsValid@P_TriangleMeshBase@@QBE_NXZ",0x6070,0xc318418a,0xffffffff},
};
}
bool P_TriangleMeshBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_TriangleMeshBase::invalidateNormals() {
    using Fn=void (__thiscall*)(P_TriangleMeshBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool P_TriangleMeshBase::isLocked() {
    using Fn=bool (__thiscall*)(P_TriangleMeshBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void P_TriangleMeshBase::setNormalsValid() {
    using Fn=void (__thiscall*)(P_TriangleMeshBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool P_TriangleMeshBase::areNormalsValid() const {
    using Fn=bool (__thiscall*)(P_TriangleMeshBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
