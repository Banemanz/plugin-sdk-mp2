#pragma once
// Portable value-level logic. No game pointer ownership or Windows dependency.
namespace mp2::Gameplay {
struct ObjectIdentity {
    short index{-1}, classID{-1};
    constexpr bool initialized() const noexcept { return index!=-1 && classID!=-1; }
    constexpr bool operator==(const ObjectIdentity& other) const noexcept {return index==other.index && classID==other.classID;}
    constexpr bool operator!=(const ObjectIdentity& other) const noexcept {return !(*this==other);}
};
static_assert(sizeof(ObjectIdentity)==4);
struct AmmoState {
    int weaponID{-1},storedPocket{},capacity{},total{};
    bool infinite{};
};
enum class Result : unsigned { Ok, Unavailable, InvalidArgument, NotConstructed, NotFound, Inconsistent, AtCapacity, InfiniteAmmo, BufferTooSmall, NativeMismatch };
namespace detail {
constexpr unsigned Read32(const unsigned char* p) noexcept {
    return unsigned(p[0])|(unsigned(p[1])<<8)|(unsigned(p[2])<<16)|(unsigned(p[3])<<24);
}
// Exact original inventory fields, not a C++ overlay on a packed game allocation.
inline bool DecodeInventory(const unsigned char* b,unsigned size,AmmoState& out) noexcept {
    if(!b||size<0x1e||b[0x1d]!=1||b[0x0c]>1)return false;
    const unsigned stored=Read32(b),cap=Read32(b+8);
    if(stored>0x7fffffffu||cap>0x7fffffffu||stored>cap)return false;
    out.storedPocket=int(stored);out.capacity=int(cap);out.infinite=b[0x0c]!=0;
    return true;
}
inline Result PlanAmmoAddition(const AmmoState& s,int requested,int& amount) noexcept {
    amount=0;
    if(requested<=0)return Result::InvalidArgument;
    if(s.weaponID<0||s.storedPocket<0||s.capacity<0||s.storedPocket>s.capacity||s.total<s.storedPocket)return Result::Inconsistent;
    if(s.infinite)return Result::InfiniteAmmo;
    if(s.total>s.capacity)return Result::Inconsistent;
    const int available=s.capacity-s.total;
    if(!available)return Result::AtCapacity;
    amount=requested<available?requested:available;
    return Result::Ok;
}
}
}
