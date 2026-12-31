#include "S_Device.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?getDescription@S_Device@@QBEPBDXZ",0x2000,0x101c7983,0xffffffff},
    {"?getDriverName@S_Device@@QBEPBDXZ",0x2010,0x10387983,0xffffffff},
};
}
bool S_Device::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * S_Device::getDescription() const {
    using Fn=char const * (__thiscall*)(S_Device const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
char const * S_Device::getDriverName() const {
    using Fn=char const * (__thiscall*)(S_Device const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
