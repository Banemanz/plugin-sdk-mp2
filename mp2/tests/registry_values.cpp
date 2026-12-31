#include "../shared/RegistryValues.h"
#include <cassert>
#include <cstdint>
#include <cstring>
#include <vector>
#include <cstdio>
using namespace mp2::Registry::detail;
struct Memory {
    std::vector<unsigned char> b;
    explicit Memory(unsigned size=0x20000):b(size){}
    bool operator()(unsigned p,void* dst,unsigned n) const noexcept {if(!p||p>b.size()||n>b.size()-p)return false;std::memcpy(dst,b.data()+p,n);return true;}
    void w(unsigned p,unsigned v){assert(p+4<=b.size());for(unsigned i=0;i<4;++i)b[p+i]=static_cast<unsigned char>(v>>(8*i));}
};
constexpr unsigned map=0x100, nil=0x200, root=0x300, left=0x400,right=0x500, arr=0x600, slots=0x1000, object=0x18000, base=0x400000;
void node(Memory& m,unsigned p,unsigned l,unsigned r,unsigned key,unsigned val){m.w(p,l);m.w(p+8,r);m.w(p+12,key);m.w(p+16,val);m.b[p+21]=0;}
void setup(Memory& m,unsigned capacity=5000){m.w(map+4,nil);m.w(nil+4,root);m.b[nil+21]=1;node(m,root,left,right,7,arr);node(m,left,nil,nil,2,0x700);node(m,right,nil,nil,12,0x800);m.w(arr,slots);m.w(arr+4,capacity);m.w(arr+16,capacity-1);}
void character(Memory& m,unsigned p,unsigned i,unsigned cls){m.w(p,base+0x11e784);m.w(p+0x30,base+0x11e760);m.b[p+0xd9]=i&255;m.b[p+0xda]=i>>8;m.b[p+0xdb]=cls&255;m.b[p+0xdc]=cls>>8;m.b[p+0x108]=1;}
int main(){
    Memory m;setup(m);unsigned p=0;assert(FindArray(m,map,7,p)==Status::Ok&&p==arr);assert(FindArray(m,map,2,p)==Status::Ok&&p==0x700);assert(FindArray(m,map,12,p)==Status::Ok&&p==0x800);assert(FindArray(m,map,8,p)==Status::Missing&&!p);
    m.w(right+12,6);assert(FindArray(m,map,12,p)==Status::Corrupt);m.w(right+12,12);m.w(left,root);assert(FindArray(m,map,0,p)==Status::Corrupt);m.w(left,nil);m.b[nil+21]=0;assert(FindArray(m,map,7,p)==Status::Corrupt);m.b[nil+21]=1;
    Array a{};assert(ReadArray(m,arr,a)==Status::Ok&&a.capacity==5000);m.w(arr+16,5001);assert(ReadArray(m,arr,a)==Status::Corrupt);m.w(arr+16,4999);m.w(arr,0xfffffff0);assert(ReadArray(m,arr,a)==Status::Corrupt);m.w(arr,slots);assert(ReadArray(m,arr,a)==Status::Ok);
    Slot s{};m.w(slots,0xdeadbeef);assert(ReadSlot(m,a,0,s)==Status::Ok&&!s.allocated&&!s.pointer);m.b[slots+12]=2;assert(ReadSlot(m,a,0,s)==Status::Corrupt);m.b[slots+12]=0;assert(ReadSlot(m,a,5000,s)==Status::Corrupt);
    unsigned idx=4200;m.w(slots+13*idx,object);m.b[slots+13*idx+12]=1;character(m,object,idx,7);assert(ReadSlot(m,a,idx,s)==Status::Ok&&s.allocated&&s.pointer==object);assert(MatchCharacter(m,base,object,idx,7));assert(!MatchCharacter(m,base,object,idx+1,7));assert(!MatchCharacter(m,base,object,idx,8));m.b[object+0x108]=0;assert(!MatchCharacter(m,base,object,idx,7));m.b[object+0x108]=1;m.w(object+0x30,0);assert(!MatchCharacter(m,base,object,idx,7));m.w(object+0x30,base+0x11e760);
    unsigned returned=0;auto emit=[&](unsigned n,unsigned i,unsigned c) noexcept {assert(n==0&&c==7);returned=i;};Page pg{};assert(Enumerate(m,a,base,7,0,1,emit,pg)==Status::Ok&&pg.nextIndex==4096&&!pg.done&&!pg.count);assert(Enumerate(m,a,base,7,pg.nextIndex,1,emit,pg)==Status::Ok&&pg.count==1&&returned==4200&&pg.nextIndex==4201&&!pg.done);assert(Enumerate(m,a,base,7,pg.nextIndex,1,emit,pg)==Status::Ok&&pg.done&&!pg.count);assert(Enumerate(m,a,base,7,5001,1,emit,pg)==Status::Corrupt);m.b[slots+12]=3;assert(Enumerate(m,a,base,7,0,1,emit,pg)==Status::Corrupt&&!pg.count&&!pg.nextIndex);
    // Deterministic malformed-input stress, including overflow and arbitrary pointer graphs.
    Memory f(2048);std::uint32_t seed=0xd3a6f199;auto rand=[&](){seed^=seed<<13;seed^=seed>>17;seed^=seed<<5;return seed;};
    for(unsigned i=0;i<30000;++i){for(unsigned j=0;j<128;++j){auto r=rand();f.b[r%f.b.size()]=static_cast<unsigned char>(r>>16);}unsigned x=0;FindArray(f,rand()%2048,int(rand()%32768),x);ReadArray(f,rand(),a);a={rand(),rand()%65537,0};ReadSlot(f,a,rand()%65536,s);MatchCharacter(f,rand(),rand(),rand()%32768,rand()%32768);}
    std::puts("PASS registry tree, slots, identity/vtables, bounded pages and 30000 malformed-input iterations");
}
