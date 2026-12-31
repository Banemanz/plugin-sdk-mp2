#pragma once
// Portable, read-only decoder for the verified Steam x86 registry layout.
namespace mp2::Registry::detail {
static_assert(sizeof(unsigned)==4);
constexpr unsigned MaxSlots=65536, MaxTreeDepth=64;
enum class Status { Ok, Missing, Corrupt };
constexpr unsigned U32(const unsigned char* p) noexcept {return unsigned(p[0])|(unsigned(p[1])<<8)|(unsigned(p[2])<<16)|(unsigned(p[3])<<24);}
constexpr unsigned U16(const unsigned char* p) noexcept {return unsigned(p[0])|(unsigned(p[1])<<8);}
constexpr bool Add(unsigned a,unsigned b,unsigned& out) noexcept {if(b>0xffffffffu-a)return false;out=a+b;return true;}
struct Array {unsigned records{},capacity{},freeCount{};};
struct Slot {bool allocated{};unsigned pointer{};};
// Reader: bool(unsigned address, void* destination, unsigned bytes), no writes to source.
template<class Read> Status FindArray(Read&& read,unsigned map,int classID,unsigned& out) noexcept {
    out=0;if(!map||classID<0||classID>32767)return Status::Corrupt;
    unsigned char h[8]{},n[22]{};
    if(!read(map,h,8))return Status::Corrupt;
    const unsigned sentinel=U32(h+4);if(!sentinel||!read(sentinel,n,22)||n[21]!=1)return Status::Corrupt;
    unsigned node=U32(n+4);int lo=-1,hi=32768;
    for(unsigned depth=0;depth<MaxTreeDepth;++depth){
        if(node==sentinel)return Status::Missing;
        if(!node||!read(node,n,22)||n[21]!=0)return Status::Corrupt;
        const unsigned key=U32(n+12);if(key>32767||int(key)<=lo||int(key)>=hi)return Status::Corrupt;
        if(int(key)==classID){out=U32(n+16);return out?Status::Ok:Status::Corrupt;}
        if(classID<int(key)){hi=int(key);node=U32(n);}else{lo=int(key);node=U32(n+8);}
    }
    return Status::Corrupt;
}
template<class Read> Status ReadArray(Read&& read,unsigned address,Array& out) noexcept {
    out={};unsigned char b[24]{};
    if(!address||!read(address,b,24))return Status::Corrupt;
    Array a{U32(b),U32(b+4),U32(b+16)};
    unsigned last=0;if(!a.capacity||a.capacity>MaxSlots||!a.records||a.freeCount>a.capacity||!Add(a.records,a.capacity*13u-1,last))return Status::Corrupt;
    out=a;return Status::Ok;
}
template<class Read> Status ReadSlot(Read&& read,const Array& a,unsigned index,Slot& out) noexcept {
    out={};unsigned address=0,last=0;unsigned char b[13]{};
    if(!a.records||a.capacity>MaxSlots||index>=a.capacity||index>32767||!Add(a.records,index*13u,address)||!Add(address,12,last)||!read(address,b,13)||b[12]>1)return Status::Corrupt;
    out.allocated=b[12]==1;if(out.allocated)out.pointer=U32(b);return Status::Ok;
}
// A complete character is recognized only by both original vtables, constructed byte and embedded native ID.
template<class Read> bool MatchCharacter(Read&& read,unsigned base,unsigned p,unsigned index,unsigned classID) noexcept {
    unsigned end=0,primary=0,secondary=0;unsigned char b[0x109]{};
    if(!p||index>32767||classID>32767||!Add(p,sizeof(b)-1,end)||!Add(base,0x11e784,primary)||!Add(base,0x11e760,secondary)||!read(p,b,sizeof(b)))return false;
    return U32(b)==primary&&U32(b+0x30)==secondary&&U16(b+0xd9)==index&&U16(b+0xdb)==classID&&b[0x108]==1;
}
struct Page {unsigned nextIndex{},count{},capacity{};bool done{};};
// Enumerate only live, exactly typed objects. Budget is slots, not matching objects.
// Caller discards output on Corrupt; no native pointer escapes this helper.
template<class Read,class Emit> Status Enumerate(Read&& read,const Array& a,unsigned base,unsigned classID,unsigned start,unsigned outputCapacity,Emit&& emit,Page& out) noexcept {
    out={};unsigned limit=a.capacity<32768?a.capacity:32768;
    if(!outputCapacity||outputCapacity>1024||start>limit||classID>32767)return Status::Corrupt;
    Page page{start,0,limit,false};unsigned budget=4096;
    while(page.nextIndex<limit&&page.count<outputCapacity&&budget--){
        unsigned index=page.nextIndex++;Slot slot{};
        if(ReadSlot(read,a,index,slot)!=Status::Ok)return Status::Corrupt;
        if(slot.allocated&&slot.pointer&&MatchCharacter(read,base,slot.pointer,index,classID)){emit(page.count,index,classID);++page.count;}
    }
    page.done=page.nextIndex==limit;out=page;return Status::Ok;
}

}
