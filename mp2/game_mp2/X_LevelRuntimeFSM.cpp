#include "X_LevelRuntimeFSM.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getClassID@X_LevelRuntimeFSM@@UBEHXZ",0xae6b0,0x18b050a1,0x000000ff},
    {"?getGroundPosition@X_LevelRuntimeFSM@@QBEABV?$M_Vector3Template@M@@XZ",0xa6be0,0xff30c183,0xffffffff},
    {"?getOID@X_LevelRuntimeFSM@@UBEPBVX_ObjectID@@XZ",0xa6bf0,0x0170818d,0xffffffff},
    {"?getTargetOffset@X_LevelRuntimeFSM@@QBEABV?$M_Vector3Template@M@@XZ",0xa6e60,0xf5d52be9,0xffffffff},
    {"?getTargetPosition@X_LevelRuntimeFSM@@QBEABV?$M_Vector3Template@M@@XZ",0xa6be0,0xff30c183,0xffffffff},
    {"?hasParent@X_LevelRuntimeFSM@@QBE_NXZ",0xa6970,0x018c918b,0xffffffff},
    {"?isCharacterFSM@X_LevelRuntimeFSM@@QBE_NXZ",0xa6bd0,0x01e4818a,0xffffffff},
    {"?isConstructed@X_LevelRuntimeFSM@@QBE_NXZ",0xa6920,0x01a4818a,0xffffffff},
    {"?getObjectToRender@X_LevelRuntimeFSM@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z",0xa6c00,0x08c2c033,0xffffffff},
    {"?setCharacterFSM@X_LevelRuntimeFSM@@QAEX_N@Z",0xa6bc0,0x0424448a,0xffffffff},
    {"?setStoryEvents@X_LevelRuntimeFSM@@SIXPAVX_StoryEvents@@@Z",0xa6980,0x859c0d89,0x0000ffff},
};
}
bool X_LevelRuntimeFSM::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_LevelRuntimeFSM::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeFSM::getGroundPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_ObjectID const * X_LevelRuntimeFSM::getOIDDirect() const {
    using Fn=X_ObjectID const * (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeFSM::getTargetOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeFSM::getTargetPosition() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_LevelRuntimeFSM::hasParent() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LevelRuntimeFSM::isCharacterFSM() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_LevelRuntimeFSM::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeFSM const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
P_BaseObject * X_LevelRuntimeFSM::getObjectToRenderDirect(bool a0, P_Camera * a1) {
    using Fn=P_BaseObject * (__thiscall*)(X_LevelRuntimeFSM*, bool, P_Camera *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void X_LevelRuntimeFSM::setCharacterFSM(bool a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeFSM*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void X_LevelRuntimeFSM::setStoryEvents(X_StoryEvents * a0) {
    using Fn=void (__fastcall*)(X_StoryEvents *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(a0);
}
}
