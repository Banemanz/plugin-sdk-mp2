#include "X_ObjectID.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getID@X_ObjectID@@QBEFXZ",0xc150,0xc3018b66,0xffffffff},
    {"?getClassID@X_ObjectID@@QBEFXZ",0xc160,0x02418b66,0xffffffff},
    {"?isInitialized@X_ObjectID@@QBE_NXZ",0xc180,0xff398366,0xffffffff},
};
}
bool X_ObjectID::IsAvailable(const char* name) noexcept {return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name);}
short X_ObjectID::getID() const {
    using Fn=short (__thiscall*)(X_ObjectID const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
short X_ObjectID::getClassID() const {
    using Fn=short (__thiscall*)(X_ObjectID const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_ObjectID::isInitialized() const {
    using Fn=bool (__thiscall*)(X_ObjectID const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
