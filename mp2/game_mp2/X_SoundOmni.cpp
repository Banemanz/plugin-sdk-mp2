#include "X_SoundOmni.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getBoneOffset@X_SoundOmni@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x17de0,0x031c818d,0xffffffff},
    {"?getClassID@X_SoundOmni@@UBEHXZ",0x17fd0,0x030be8a1,0x000000ff},
    {"?getCreator@X_SoundOmni@@QBEPBVX_Receiver3DSound@@XZ",0x17e30,0x0370818b,0xffffffff},
    {"?getListenerRoom@X_SoundOmni@@SIPAVX_LevelRuntimeRoom@@XZ",0x17e50,0x031814a1,0x000000ff},
    {"?getProperties@X_SoundOmni@@QBEPBVX_SharedDBSoundSound@@XZ",0x17d90,0x036c818b,0xffffffff},
    {"?getSoundIndex@X_SoundOmni@@QBEHXZ",0x17e10,0x0368818b,0xffffffff},
    {"?isConstructed@X_SoundOmni@@QBE_NXZ",0x17d00,0x02f4818a,0xffffffff},
    {"?isSoundAudible@X_SoundOmni@@QBE_NXZ",0x18850,0x0318d4a0,0x000000ff},
    {"?isSoundPlaying@X_SoundOmni@@QAE_NXZ",0x17d30,0x037c818a,0xffffffff},
};
}
bool X_SoundOmni::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Matrix4x3Template<float> const & X_SoundOmni::getBoneOffset() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_SoundOmni::getClassIDDirect() const {
    using Fn=int (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_Receiver3DSound const * X_SoundOmni::getCreator() const {
    using Fn=X_Receiver3DSound const * (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_LevelRuntimeRoom * X_SoundOmni::getListenerRoom() {
    using Fn=X_LevelRuntimeRoom * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
X_SharedDBSoundSound const * X_SoundOmni::getProperties() const {
    using Fn=X_SharedDBSoundSound const * (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_SoundOmni::getSoundIndex() const {
    using Fn=int (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_SoundOmni::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_SoundOmni::isSoundAudible() const {
    using Fn=bool (__thiscall*)(X_SoundOmni const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_SoundOmni::isSoundPlaying() {
    using Fn=bool (__thiscall*)(X_SoundOmni*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
}
