// Portable catalog/dispatch tests. Mock resolver only; does not load or execute game code.
#include "../shared/NativeSymbols.h"
#include "../shared/PluginBase.h"
#include <cassert>
#include <cstring>
namespace {
unsigned codeCalls=0,dataCalls=0;
int mockCode=0,mockData=0;
}
namespace mp2::plugin {
void* FindAddress(const ModuleInfo& m,const Binding& b) noexcept {
    ++codeCalls;assert(m.name&&m.timestamp&&m.imageSize&&b.rva<m.imageSize&&b.mask);return &mockCode;
}
void* FindData(const ModuleInfo& m,const char* symbol,unsigned rva,unsigned size) noexcept {
    ++dataCalls;assert(m.name&&symbol&&rva<m.imageSize&&size==1);return &mockData;
}
}
int main(){
    using namespace mp2::Symbols;
    unsigned total=0,code=0,data=0,ctors=0,dtors=0,vtable=0;
    assert(ModuleCount()==20&&ModuleAt(20)==nullptr&&ModuleAt(~0u)==nullptr);
    assert(FindModule(nullptr)==nullptr&&FindModule("")==nullptr&&FindModule("not-a-module.dll")==nullptr);
    for(unsigned i=0;i<ModuleCount();++i){
        auto* m=ModuleAt(i);assert(m&&m->count&&std::strlen(m->sha256)==64&&FindModule(m->name)==m);
        for(unsigned j=0;j<m->count;++j){
            const auto& s=m->symbols[j];++total;
            assert(s.decorated&&*s.decorated&&s.signature&&*s.signature&&s.rva<m->imageSize);
            if(j)assert(std::strcmp(m->symbols[j-1].decorated,s.decorated)<0);
            assert(FindSymbol(m->name,s.decorated)==&s);
            if(s.kind==Kind::Code){++code;assert(s.mask);assert(ResolveCode(m->name,s.decorated)==&mockCode);assert(!ResolveDataAddress(m->name,s.decorated));}
            else if(s.kind==Kind::Data){++data;assert(!ResolveCode(m->name,s.decorated));assert(ResolveDataAddress(m->name,s.decorated)==&mockData);}
            else {assert(!ResolveCode(m->name,s.decorated)&&!ResolveDataAddress(m->name,s.decorated));}
            ctors+=s.role==Role::Constructor;dtors+=s.role==Role::Destructor;vtable+=s.role==Role::VTable;
        }
    }
    assert(total==7814&&code==7400&&data==414&&ctors==836&&dtors==356&&vtable==76);
    assert(codeCalls==code&&dataCalls==data);
    auto* h=FindSymbol("x_gameobjectsmfc.DLL","?getHealth@X_Character@@QBEMXZ");assert(h&&h->kind==Kind::Code&&h->role==Role::PublicMethod);
    assert(!FindSymbol("X_GameObjectsMFC.dll","getHealth")&&!FindSymbol("X_GameObjectsMFC.dll",nullptr));
    assert(!ResolveCode("bad",h->decorated)&&!ResolveDataAddress(nullptr,h->decorated));
    assert(codeCalls==code&&dataCalls==data);
}
