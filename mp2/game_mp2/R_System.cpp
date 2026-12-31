#include "R_System.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getAppAge@R_System@@QAENXZ",0x3550,0x5610ec83,0xffffffff},
    {"?getAvailablePhysicalMemory@R_System@@QAEIXZ",0x3530,0x8d20ec83,0xffffffff},
    {"?getL1CacheSize@R_System@@QAEIXZ",0x34a0,0x04d7818b,0xffffffff},
    {"?getL1CodeCacheSize@R_System@@QAEIXZ",0x3480,0x04d3818b,0xffffffff},
    {"?getL1DataCacheSize@R_System@@QAEIXZ",0x3490,0x04d7818b,0xffffffff},
    {"?getL1TraceCacheSize@R_System@@QAEIXZ",0x34d0,0x04e3818b,0xffffffff},
    {"?getL2CacheSize@R_System@@QAEIXZ",0x34b0,0x04db818b,0xffffffff},
    {"?getL3CacheSize@R_System@@QAEIXZ",0x34c0,0x04df818b,0xffffffff},
    {"?getPerformanceCounter@R_System@@QBE_JXZ",0x3630,0x05ff818a,0xffffffff},
    {"?getPerformanceFrequency@R_System@@QBE_JXZ",0x3610,0x05ff818a,0xffffffff},
    {"?getProcessorCaps@R_System@@QAEIXZ",0x3450,0x04e7818b,0xffffffff},
    {"?getProcessorModel@R_System@@QAEPBDXZ",0x3500,0x04f3818d,0xffffffff},
    {"?getProcessorSpeed@R_System@@QAENXZ",0x37b0,0x8bf18b56,0xffffffff},
    {"?getTLBCodeCacheSize@R_System@@QAEIXZ",0x34e0,0x04cb818b,0xffffffff},
    {"?getTLBDataCacheSize@R_System@@QAEIXZ",0x34f0,0x04cf818b,0xffffffff},
    {"?getTotalPhysicalMemory@R_System@@QAEIXZ",0x3510,0x8d20ec83,0xffffffff},
    {"?setAssertionCreatesException@R_System@@QAEX_N@Z",0x1ca0,0x0424448a,0xffffffff},
    {"?setVerboseDoesTRACE@R_System@@QAEX_N@Z",0x1c90,0x0424448a,0xffffffff},
};
}
bool R_System::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
double R_System::getAppAge() {
    using Fn=double (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int R_System::getAvailablePhysicalMemory() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int R_System::getL1CacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
unsigned int R_System::getL1CodeCacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
unsigned int R_System::getL1DataCacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
unsigned int R_System::getL1TraceCacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
unsigned int R_System::getL2CacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
unsigned int R_System::getL3CacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
__int64 R_System::getPerformanceCounter() const {
    using Fn=__int64 (__thiscall*)(R_System const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
__int64 R_System::getPerformanceFrequency() const {
    using Fn=__int64 (__thiscall*)(R_System const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
unsigned int R_System::getProcessorCaps() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
char const * R_System::getProcessorModel() {
    using Fn=char const * (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
double R_System::getProcessorSpeed() {
    using Fn=double (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
unsigned int R_System::getTLBCodeCacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
unsigned int R_System::getTLBDataCacheSize() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
unsigned int R_System::getTotalPhysicalMemory() {
    using Fn=unsigned int (__thiscall*)(R_System*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
void R_System::setAssertionCreatesException(bool a0) {
    using Fn=void (__thiscall*)(R_System*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
void R_System::setVerboseDoesTRACE(bool a0) {
    using Fn=void (__thiscall*)(R_System*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
}
