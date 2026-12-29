#pragma once
#include <cstdint>
namespace mp2::research {
// The D3D subset path at driver RVA 0xfba0 separates high-bit IDs into an
// alternate bank. This is a checked interpretation, not an engine vector ABI.
enum class TriangleBank { Primary, Alternate };
struct TriangleId { TriangleBank bank; std::uint32_t index; };
inline bool decodeTriangleId(std::uint32_t word,bool mixedBanks,std::uint32_t primaryCount,std::uint32_t alternateCount,TriangleId& out){
    bool alt=(word&0x80000000u)!=0;
    if(alt&&!mixedBanks)return false;
    auto i=word&0x7fffffffu;
    if(i>=(alt?alternateCount:primaryCount))return false;
    out={alt?TriangleBank::Alternate:TriangleBank::Primary,i};return true;
}
// A null vector pointer means full primitive; a nonnull empty vector means no subset entries.
// Addresses are original x86 pointers, only interpreted while the native invocation is active.
enum class SubsetKind { Full, Empty, Explicit, Invalid };
inline SubsetKind classifySubset(bool hasVector,std::uint32_t begin,std::uint32_t end,std::uint32_t limit,std::uint32_t& count){
    count=0;if(!hasVector)return SubsetKind::Full;
    if(!begin)return end?SubsetKind::Invalid:SubsetKind::Empty;
    if(end<begin||(end-begin)%4)return SubsetKind::Invalid;
    count=(end-begin)/4;if(count>limit){count=0;return SubsetKind::Invalid;}
    return count?SubsetKind::Explicit:SubsetKind::Empty;
}
}
