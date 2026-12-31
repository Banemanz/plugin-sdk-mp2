#include "S_WaveLoader.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?getCurrentVolume@S_WaveLoader@@UBEMXZ",0xccf0,0x020081d9,0xffffffff},
    {"?getData@S_WaveLoader@@UAEHPAXI@Z",0xd180,0x5318ec83,0xffffffff},
    {"?getDataOffset@S_WaveLoader@@UAEIXZ",0xcc80,0xf18b5756,0xffffffff},
    {"?getFormatString@S_WaveLoader@@UAEPBDXZ",0xd700,0x014cb983,0xffffffff},
    {"?getWaveLength@S_WaveLoader@@UAEIXZ",0xcd00,0x66f18b56,0xffffffff},
    {"?setDataOffset@S_WaveLoader@@UAEXI@Z",0xcdb0,0x56555351,0xffffffff},
    {"?setVolumeTrackingInterval@S_WaveLoader@@UAEXM@Z",0xccb0,0xf18b5651,0xffffffff},
};
}
bool S_WaveLoader::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float S_WaveLoader::getCurrentVolumeDirect() const {
    using Fn=float (__thiscall*)(S_WaveLoader const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int S_WaveLoader::getDataDirect(void * a0, unsigned int a1) {
    using Fn=int (__thiscall*)(S_WaveLoader*, void *, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1);
}
unsigned int S_WaveLoader::getDataOffsetDirect() {
    using Fn=unsigned int (__thiscall*)(S_WaveLoader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * S_WaveLoader::getFormatStringDirect() {
    using Fn=char const * (__thiscall*)(S_WaveLoader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
unsigned int S_WaveLoader::getWaveLengthDirect() {
    using Fn=unsigned int (__thiscall*)(S_WaveLoader*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void S_WaveLoader::setDataOffsetDirect(unsigned int a0) {
    using Fn=void (__thiscall*)(S_WaveLoader*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void S_WaveLoader::setVolumeTrackingIntervalDirect(float a0) {
    using Fn=void (__thiscall*)(S_WaveLoader*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
}
