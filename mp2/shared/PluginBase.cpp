#include "PluginBase.h"
// Private Win32 x86 imports. Public headers can coexist with windows.h.
extern "C" {
__declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
__declspec(dllimport) void* __stdcall GetProcAddress(void*,const char*);
__declspec(dllimport) unsigned __stdcall VirtualQuery(const void*,void*,unsigned);
__declspec(dllimport) void __stdcall OutputDebugStringA(const char*);
__declspec(noreturn) void __cdecl abort();
}
namespace mp2::plugin {
static_assert(sizeof(void*)==4);
struct MemoryInfo { void* base;void* allocationBase;unsigned allocationProtect,regionSize,state,protect,type; };
static_assert(sizeof(MemoryInfo)==28);
static unsigned addr(const void* p){return reinterpret_cast<unsigned>(p);}
static bool span(const void* p,unsigned n,bool code=false,void* owner=nullptr){
 MemoryInfo m{};if(!p||!n||VirtualQuery(p,&m,sizeof(m))!=sizeof(m)||m.state!=0x1000||(m.protect&0x101)||(owner&&m.allocationBase!=owner))return false;
 unsigned prot=m.protect&0xff;if(code?!(prot&0xf0):!(prot&0xee))return false;
 unsigned delta=addr(p)-addr(m.base);return delta<m.regionSize&&n<=m.regionSize-delta;
}
static unsigned read32(const void* p){auto b=static_cast<const unsigned char*>(p);return unsigned(b[0])|(unsigned(b[1])<<8)|(unsigned(b[2])<<16)|(unsigned(b[3])<<24);}
static unsigned read16(const void* p){auto b=static_cast<const unsigned char*>(p);return unsigned(b[0])|(unsigned(b[1])<<8);}
static void* checkedModule(const ModuleInfo& m){auto h=GetModuleHandleA(m.name);auto p=static_cast<const unsigned char*>(h);if(!span(p,64)||read16(p)!=0x5a4d)return nullptr;unsigned e=read32(p+60);if(e>0x1000||!span(p+e,84)||read32(p+e)!=0x4550||read16(p+e+4)!=0x14c||read16(p+e+24)!=0x10b||read32(p+e+8)!=m.timestamp||read32(p+e+80)!=m.imageSize)return nullptr;return h;}
void* FindAddress(const ModuleInfo& m,const Binding& b) noexcept {auto h=checkedModule(m);if(!h||b.rva>m.imageSize-4||!b.mask)return nullptr;auto p=GetProcAddress(h,b.symbol);return p&&addr(p)-addr(h)==b.rva&&span(p,4,true,h)&&((read32(p)^b.prefix)&b.mask)==0?p:nullptr;}
void* FindData(const ModuleInfo& m,const char* s,unsigned rva,unsigned n) noexcept {auto h=checkedModule(m);if(!h||!n||rva>=m.imageSize||n>m.imageSize-rva)return nullptr;auto p=GetProcAddress(h,s);return p&&addr(p)-addr(h)==rva&&span(p,n,false,h)?p:nullptr;}
void* RequireAddress(const ModuleInfo& m,const Binding& b) noexcept {if(auto p=FindAddress(m,b))return p;OutputDebugStringA("MP2 SDK binding unavailable: ");OutputDebugStringA(b.symbol);abort();}
static bool equal(const char* a,const char* b){while(*a&&*a==*b){++a;++b;}return *a==*b;}
bool Available(const ModuleInfo& m,const Binding* b,unsigned n,const char* symbol) noexcept {for(unsigned i=0;i<n;++i){if(symbol){if(equal(symbol,b[i].symbol))return FindAddress(m,b[i])!=nullptr;}else if(!FindAddress(m,b[i]))return false;}return symbol==nullptr;}
}
