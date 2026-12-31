#include "X_SharedDBCameraPath.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAnimationContainer@X_SharedDBCameraPath@@QBEPBVX_SharedDBAnimationContainer@@XZ",0x1110,0xc350418b,0xffffffff},
    {"?getExitMessageCount@X_SharedDBCameraPath@@QBEHXZ",0x19af0,0xc354418b,0xffffffff},
    {"?getFadeInTime@X_SharedDBCameraPath@@QBEMXZ",0x18900,0xc33c41d9,0xffffffff},
    {"?getFadeOutTime@X_SharedDBCameraPath@@QBEMXZ",0x18910,0xc34041d9,0xffffffff},
    {"?getFalloff@X_SharedDBCameraPath@@QBEMXZ",0x71d0,0xc34b41d9,0xffffffff},
    {"?getHotspot@X_SharedDBCameraPath@@QBEMXZ",0x71c0,0xc34741d9,0xffffffff},
    {"?isAbortable@X_SharedDBCameraPath@@QBE_NXZ",0x18920,0xc344418a,0xffffffff},
    {"?isConstructed@X_SharedDBCameraPath@@QBE_NXZ",0x71a0,0xc35c418a,0xffffffff},
    {"?isSkippable@X_SharedDBCameraPath@@QBE_NXZ",0x3a00,0xc345418a,0xffffffff},
    {"?usesGameTime@X_SharedDBCameraPath@@QBE_NXZ",0x71b0,0xc346418a,0xffffffff},
};
}
bool X_SharedDBCameraPath::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBAnimationContainer const * X_SharedDBCameraPath::getAnimationContainer() const {
    using Fn=X_SharedDBAnimationContainer const * (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_SharedDBCameraPath::getExitMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBCameraPath::getFadeInTime() const {
    using Fn=float (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBCameraPath::getFadeOutTime() const {
    using Fn=float (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBCameraPath::getFalloff() const {
    using Fn=float (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_SharedDBCameraPath::getHotspot() const {
    using Fn=float (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_SharedDBCameraPath::isAbortable() const {
    using Fn=bool (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SharedDBCameraPath::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SharedDBCameraPath::isSkippable() const {
    using Fn=bool (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_SharedDBCameraPath::usesGameTime() const {
    using Fn=bool (__thiscall*)(X_SharedDBCameraPath const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
}
