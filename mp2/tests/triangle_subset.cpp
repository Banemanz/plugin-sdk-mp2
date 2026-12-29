#include "../research/prototypes/TriangleSubset.h"
#include <cassert>
int main(){using namespace mp2::research;TriangleId t{};std::uint32_t n=0;
assert(decodeTriangleId(2,true,3,2,t)&&t.bank==TriangleBank::Primary&&t.index==2);
assert(decodeTriangleId(0x80000001,true,3,2,t)&&t.bank==TriangleBank::Alternate&&t.index==1);
assert(!decodeTriangleId(0x80000001,false,3,2,t));assert(!decodeTriangleId(0xffffffff,true,3,2,t));
assert(classifySubset(false,0,0,100,n)==SubsetKind::Full);
assert(classifySubset(true,0,0,100,n)==SubsetKind::Empty);
assert(classifySubset(true,100,112,100,n)==SubsetKind::Explicit&&n==3);
assert(classifySubset(true,100,113,100,n)==SubsetKind::Invalid);
assert(classifySubset(true,100,96,100,n)==SubsetKind::Invalid);
assert(classifySubset(true,100,500,99,n)==SubsetKind::Invalid);}
