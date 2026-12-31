#include "X_LevelFSM.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getMatrix@X_LevelFSM@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x6a30,0xc308418d,0xffffffff},
    {"?getObjectToParent@X_LevelFSM@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x6a50,0xc338418d,0xffffffff},
    {"?getOnInitMessagesID@X_LevelFSM@@QBEHXZ",0x6a90,0x0084818b,0xffffffff},
    {"?getOtherMessagesID@X_LevelFSM@@QBEHXZ",0x6ac0,0x0090818b,0xffffffff},
    {"?getRoomIndex@X_LevelFSM@@QBEHXZ",0x6a40,0xc36c418b,0xffffffff},
    {"?getSendMessagesID@X_LevelFSM@@QBEHXZ",0x6aa0,0x0088818b,0xffffffff},
    {"?getSwitchMessagesID@X_LevelFSM@@QBEHXZ",0x6ab0,0x008c818b,0xffffffff},
    {"?getTimerCount@X_LevelFSM@@QBEHXZ",0x6ad0,0x0094818b,0xffffffff},
    {"?isConstructed@X_LevelFSM@@QBE_NXZ",0x6a10,0x009c818a,0xffffffff},
    {"?getDefaultState@X_LevelFSM@@QBEPBDXZ",0x6a70,0xe970498b,0xffffffff},
    {"?getName@X_LevelFSM@@QBEPBDXZ",0x6a20,0xe904498b,0xffffffff},
    {"?getParentDynamicMeshFSM@X_LevelFSM@@QBEPBV1@XZ",0x6a60,0xc368418b,0xffffffff},
};
}
bool X_LevelFSM::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Matrix4x3Template<float> const & X_LevelFSM::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Matrix4x3Template<float> const & X_LevelFSM::getObjectToParent() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_LevelFSM::getOnInitMessagesID() const {
    using Fn=int (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_LevelFSM::getOtherMessagesID() const {
    using Fn=int (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_LevelFSM::getRoomIndex() const {
    using Fn=int (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_LevelFSM::getSendMessagesID() const {
    using Fn=int (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_LevelFSM::getSwitchMessagesID() const {
    using Fn=int (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_LevelFSM::getTimerCount() const {
    using Fn=int (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_LevelFSM::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
char const * X_LevelFSM::getDefaultState() const {
    using Fn=char const * (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
char const * X_LevelFSM::getName() const {
    using Fn=char const * (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
X_LevelFSM const * X_LevelFSM::getParentDynamicMeshFSM() const {
    using Fn=X_LevelFSM const * (__thiscall*)(X_LevelFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
}
