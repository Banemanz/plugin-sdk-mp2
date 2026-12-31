#include "../shared/GameplayValues.h"
#include <cassert>
#include <climits>
#include <cstdio>
using namespace mp2::Gameplay;
static void put(unsigned char* p,unsigned v){for(unsigned i=0;i<4;i++)p[i]=static_cast<unsigned char>(v>>(8*i));}
int main(){
    ObjectIdentity a{},b{5,8};assert(!a.initialized()&&b.initialized()&&a!=b);assert((ObjectIdentity{5,8}==b));assert((ObjectIdentity{-2,0}.initialized()));
    unsigned char raw[0x1e]{};AmmoState state{};assert(!detail::DecodeInventory(raw,sizeof raw,state));raw[0x1d]=1;put(raw,12);put(raw+8,100);assert(detail::DecodeInventory(raw,sizeof raw,state));assert(state.storedPocket==12&&state.capacity==100&&!state.infinite);
    state.weaponID=4;state.total=30;int amount=-1;assert(detail::PlanAmmoAddition(state,100,amount)==Result::Ok&&amount==70);assert(detail::PlanAmmoAddition(state,1,amount)==Result::Ok&&amount==1);
    assert(detail::PlanAmmoAddition(state,-1,amount)==Result::InvalidArgument&&amount==0);state.total=100;assert(detail::PlanAmmoAddition(state,1,amount)==Result::AtCapacity&&amount==0);state.total=101;assert(detail::PlanAmmoAddition(state,1,amount)==Result::Inconsistent);state.total=11;assert(detail::PlanAmmoAddition(state,1,amount)==Result::Inconsistent);
    state.total=105;state.infinite=true;assert(detail::PlanAmmoAddition(state,100,amount)==Result::InfiniteAmmo);state.infinite=false;state.total=0;state.storedPocket=0;state.capacity=INT_MAX;assert(detail::PlanAmmoAddition(state,INT_MAX,amount)==Result::Ok&&amount==INT_MAX);
    assert(!detail::DecodeInventory(raw,0x1d,state));put(raw,0xffffffff);assert(!detail::DecodeInventory(raw,sizeof raw,state));put(raw,101);assert(!detail::DecodeInventory(raw,sizeof raw,state));put(raw,1);raw[0xc]=2;assert(!detail::DecodeInventory(raw,sizeof raw,state));raw[0xc]=1;assert(detail::DecodeInventory(raw,sizeof raw,state)&&state.infinite);
    unsigned seed=0x986554a3;unsigned valid=0;for(unsigned t=0;t<100000;++t){for(auto& v:raw){seed=seed*1664525u+1013904223u;v=static_cast<unsigned char>(seed>>24);} if(t%3==0){raw[0x1d]=1;raw[0xc]=static_cast<unsigned char>(t%2);put(raw,t%300);put(raw+8,500);}AmmoState s{};if(detail::DecodeInventory(raw,t%5==0?29:30,s)){++valid;assert(s.capacity>=s.storedPocket&&s.storedPocket>=0);s.weaponID=1;s.total=s.storedPocket;auto result=detail::PlanAmmoAddition(s,INT_MAX,amount);if(result==Result::Ok){assert(amount>0&&amount<=s.capacity-s.total);}}}
    assert(valid>20000);std::printf("PASS identity, 100000 inventory fuzz/plan cases (%u valid)\n",valid);
}
