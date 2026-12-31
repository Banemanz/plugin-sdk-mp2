#include "NativeSymbols.h"
#include "PluginBase.h"
namespace mp2::Symbols {
namespace {
#include "NativeSymbolTables.inc"
constexpr unsigned moduleCount=sizeof(modules)/sizeof(modules[0]);
unsigned char fold(unsigned char c) noexcept {return c>='A'&&c<='Z'?static_cast<unsigned char>(c+('a'-'A')):c;}
int compare(const char* a,const char* b,bool insensitive=false) noexcept {
    for(;;++a,++b){unsigned char x=static_cast<unsigned char>(*a),y=static_cast<unsigned char>(*b);if(insensitive){x=fold(x);y=fold(y);}if(x!=y)return x<y?-1:1;if(!x)return 0;}
}
const Symbol* lookup(const Module* m,const char* name) noexcept {
    if(!m||!name||!*name)return nullptr;
    unsigned lo=0,hi=m->count;
    while(lo<hi){unsigned mid=lo+(hi-lo)/2;int cmp=compare(m->symbols[mid].decorated,name);if(cmp<0)lo=mid+1;else hi=mid;}
    return lo<m->count&&compare(m->symbols[lo].decorated,name)==0?m->symbols+lo:nullptr;
}
plugin::ModuleInfo nativeModule(const Module& m) noexcept {return {m.name,m.timestamp,m.imageSize};}
}
unsigned ModuleCount() noexcept {return moduleCount;}
const Module* ModuleAt(unsigned index) noexcept {return index<moduleCount?modules+index:nullptr;}
const Module* FindModule(const char* name) noexcept {
    if(!name||!*name)return nullptr;
    for(const auto& m:modules)if(compare(m.name,name,true)==0)return &m;
    return nullptr;
}
const Symbol* FindSymbol(const char* moduleName,const char* decoratedName) noexcept {return lookup(FindModule(moduleName),decoratedName);}
void* ResolveCode(const char* moduleName,const char* decoratedName) noexcept {
    const Module* m=FindModule(moduleName);const Symbol* s=lookup(m,decoratedName);
    if(!s||s->kind!=Kind::Code||!s->mask||s->role==Role::Data||s->role==Role::VTable||s->role==Role::RTTI)return nullptr;
    return plugin::FindAddress(nativeModule(*m),{s->decorated,s->rva,s->prefix,s->mask});
}
const void* ResolveDataAddress(const char* moduleName,const char* decoratedName) noexcept {
    const Module* m=FindModule(moduleName);const Symbol* s=lookup(m,decoratedName);
    if(!s||s->kind!=Kind::Data||!s->rva)return nullptr;
    return plugin::FindData(nativeModule(*m),s->decorated,s->rva,1);
}
}
