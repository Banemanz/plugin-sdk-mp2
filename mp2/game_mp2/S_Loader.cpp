#include "S_Loader.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?getAvgBytesPerSecond@S_Loader@@QAEIXZ",0x66e0,0x0174818b,0xffffffff},
    {"?getBitsPerSample@S_Loader@@QAEIXZ",0x66b0,0x7a81b70f,0xffffffff},
    {"?getChannels@S_Loader@@QAEIXZ",0x66c0,0x6e81b70f,0xffffffff},
    {"?getLoopsLeft@S_Loader@@QBEHXZ",0x66a0,0x0158818b,0xffffffff},
    {"?getSamplesPerSecond@S_Loader@@QAEIXZ",0x66d0,0x0170818b,0xffffffff},
    {"?setLoopCount@S_Loader@@QAEXI@Z",0x6690,0x0424448b,0xffffffff},
    {"?setLoopEnd@S_Loader@@QAEXI@Z",0x6680,0x0424448b,0xffffffff},
    {"?setLoopStart@S_Loader@@QAEXI@Z",0x6670,0x0424448b,0xffffffff},
};
}
bool S_Loader::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
unsigned int S_Loader::getAvgBytesPerSecond() {
    using Fn=unsigned int (__thiscall*)(S_Loader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int S_Loader::getBitsPerSample() {
    using Fn=unsigned int (__thiscall*)(S_Loader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int S_Loader::getChannels() {
    using Fn=unsigned int (__thiscall*)(S_Loader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int S_Loader::getLoopsLeft() const {
    using Fn=int (__thiscall*)(S_Loader const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
unsigned int S_Loader::getSamplesPerSecond() {
    using Fn=unsigned int (__thiscall*)(S_Loader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void S_Loader::setLoopCount(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Loader*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void S_Loader::setLoopEnd(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Loader*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void S_Loader::setLoopStart(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Loader*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
}
