#include "P_D3DVertexBufferManager.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?getDriver@P_D3DVertexBufferManager@@QBEPAVP_D3D@@XZ",0x177d0,0xc354418b,0xffffffff},
    {"?getFreeCount@P_D3DVertexBufferManager@@QBEHXZ",0x10e0,0xc34c418b,0xffffffff},
    {"?getUsedCount@P_D3DVertexBufferManager@@QBEHXZ",0x10d0,0xc350418b,0xffffffff},
};
}
bool P_D3DVertexBufferManager::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_D3D * P_D3DVertexBufferManager::getDriver() const {
    using Fn=P_D3D * (__thiscall*)(P_D3DVertexBufferManager const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int P_D3DVertexBufferManager::getFreeCount() const {
    using Fn=int (__thiscall*)(P_D3DVertexBufferManager const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int P_D3DVertexBufferManager::getUsedCount() const {
    using Fn=int (__thiscall*)(P_D3DVertexBufferManager const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
