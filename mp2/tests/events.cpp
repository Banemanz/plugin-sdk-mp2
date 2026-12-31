#include "../shared/EventDispatcher.h"
#include "../shared/ImportTable.h"
#include "../shared/SlotPatch.h"
#include <cassert>
#include <vector>
#include <fstream>
#include <cstring>
#include <random>
#include <iostream>
using namespace mp2::plugin;
struct DispatchTest {
    EventDispatcher<int,3> dispatcher;unsigned second{},added{};int a{},b{},c{};
    static void A(const int& ctx,void* p) noexcept {auto& t=*static_cast<DispatchTest*>(p);t.a+=ctx;
        t.dispatcher.Remove(t.second);if(!t.added)t.added=t.dispatcher.Add(1,C,&t);
        assert(!t.dispatcher.Dispatch(1,99));}
    static void B(const int& ctx,void* p) noexcept{static_cast<DispatchTest*>(p)->b+=ctx;}
    static void C(const int& ctx,void* p) noexcept{static_cast<DispatchTest*>(p)->c+=ctx;}
};
struct Reader {std::vector<unsigned char> b;bool Read(unsigned r,void* d,unsigned n) noexcept{if(r>b.size()||n>b.size()-r)return false;std::memcpy(d,b.data()+r,n);return true;}};
void put(Reader& r,unsigned at,unsigned x,unsigned n=4){assert(at+n<=r.b.size());for(unsigned i=0;i<n;++i)r.b[at+i]=static_cast<unsigned char>(x>>(8*i));}
void str(Reader& r,unsigned at,const char* s){std::memcpy(r.b.data()+at,s,std::strlen(s)+1);}
Reader fake(){Reader r{std::vector<unsigned char>(4096)};put(r,0,0x5a4d,2);put(r,60,0x80);put(r,0x80,0x4550);put(r,0x84,0x14c,2);put(r,0x88,123);put(r,0x94,224,2);put(r,0x98,0x10b,2);put(r,0xd0,4096);put(r,0xf4,16);put(r,0x100,0x200);put(r,0x104,40);put(r,0x200,0x300);put(r,0x20c,0x400);put(r,0x210,0x500);put(r,0x300,0x600);put(r,0x304,0x650);str(r,0x400,"X_test.dll");str(r,0x602,"?foo@@");str(r,0x652,"?bar@@");return r;}
struct FakeOps {bool open=true,restore=true,race=false;unsigned restores{};
    bool Open(unsigned* slot,unsigned& old)noexcept{old=2;if(race)*slot=77;return open;}
    bool Exchange(unsigned* slot,unsigned expected,unsigned replacement)noexcept{if(*slot!=expected)return false;*slot=replacement;return true;}
    bool Restore(unsigned*,unsigned old)noexcept{assert(old==2);++restores;return restore;}
};
int main(int argc,char** argv){
    unsigned slot=1;FakeOps ops;auto p=PatchSlot(ops,&slot,1u,2u);assert(p.changed&&!p.conflict&&!p.protectionFailure&&slot==2&&ops.restores==1);
    p=PatchSlot(ops,&slot,2u,1u);assert(p.changed&&slot==1&&ops.restores==2);
    ops.race=true;p=PatchSlot(ops,&slot,1u,2u);assert(!p.changed&&p.conflict&&slot==77&&ops.restores==3);
    ops.race=false;ops.open=false;p=PatchSlot(ops,&slot,77u,2u);assert(!p.changed&&p.protectionFailure&&slot==77&&ops.restores==3);
    ops.open=true;ops.restore=false;p=PatchSlot(ops,&slot,77u,2u);assert(p.changed&&p.protectionFailure&&slot==2&&ops.restores==4);
    DispatchTest d;auto first=d.dispatcher.Add(1,DispatchTest::A,&d);d.second=d.dispatcher.Add(1,DispatchTest::B,&d);auto third=d.dispatcher.Add(2,DispatchTest::B,&d);assert(first&&d.second&&third);assert(!d.dispatcher.Add(1,DispatchTest::C,&d));assert(!d.dispatcher.Add(0,DispatchTest::C,&d));assert(!d.dispatcher.Add(1,nullptr));assert(!d.dispatcher.Dispatch(3,1));assert(d.dispatcher.Dispatch(1,2)&&d.a==2&&d.b==0&&d.c==0&&d.added);assert(d.dispatcher.Dispatch(1,3)&&d.a==5&&d.c==3);assert(d.dispatcher.Dispatch(2,4)&&d.b==4);assert(d.dispatcher.Remove(first)&&!d.dispatcher.Remove(first));assert(d.dispatcher.Has(1)&&!d.dispatcher.Has(4));assert(d.dispatcher.Remove(d.added)&&d.dispatcher.Remove(third));
    ImportTarget a{"x_TEST.DLL","?foo@@",0x500},b{"x_test.dll","?bar@@",0x504};auto r=fake();ImportTable<Reader> t(r,{123,4096});assert(t.Valid()&&t.Match(a)&&t.Match(b));assert(!t.Match({a.dll,a.symbol,0x504}));assert(!t.Match({a.dll,a.symbol,0x501}));assert(!t.Match({"not.dll",a.symbol,0x500}));assert(!t.Match({a.dll,"?FOO@@",0x500}));
    auto bad=fake();put(bad,0x200,0);assert(!ImportTable<Reader>(bad,{123,4096}).Match(a));bad=fake();put(bad,0x300,0x80000001);assert(!ImportTable<Reader>(bad,{123,4096}).Match(a));bad=fake();put(bad,0x304,0);assert(!ImportTable<Reader>(bad,{123,4096}).Match(b));bad=fake();put(bad,0x104,20);assert(!ImportTable<Reader>(bad,{123,4096}).Match(a));bad=fake();put(bad,0x300,4095);assert(!ImportTable<Reader>(bad,{123,4096}).Match(a));bad=fake();put(bad,60,0xffffffff);assert(!ImportTable<Reader>(bad,{123,4096}).Valid());assert(!ImportTable<Reader>(r,{124,4096}).Valid());
    std::mt19937 rng(1);for(unsigned i=0;i<20000;++i){auto fuzz=fake();for(unsigned j=0;j<8;++j)fuzz.b[rng()%fuzz.b.size()]=static_cast<unsigned char>(rng());ImportTable<Reader> z(fuzz,{123,4096});(void)z.Match(a);}
    // Optional actual mapped PE snapshot generated locally from original owned EXE. Never distributed.
    if(argc==2){std::ifstream in(argv[1],std::ios::binary);Reader actual{{std::istreambuf_iterator<char>(in),{}}};assert(actual.b.size()==0x1c4000);ImportTable<Reader> u(actual,{0x3f7427b0,0x1c4000});assert(u.Valid());
        const ImportTarget expected[]={
        {"X_ModesMFC.dll","?update@X_ModeSwitch@@QAEXABVX_TimeUpdate@@M@Z",0xe52b0},
        {"X_ModesMFC.dll","?render@X_ModeSwitch@@QAEXXZ",0xe52ac},
        {"X_ModesMFC.dll","?destruct@X_ModeSwitch@@QAEXXZ",0xe52d8},
        {"X_GameObjectsMFC.dll","?updatePrePhysics@X_Character@@QAEXABVX_TimeUpdate@@@Z",0xe4a20},
        {"X_GameObjectsMFC.dll","?updatePostPhysics@X_Character@@QAEXABVX_TimeUpdate@@@Z",0xe4a30},
        {"X_LevelRuntimeMFC.dll","?construct@X_LevelRuntimeRoomContainer@@QAEXPBVX_Level@@ABV?$vector@PAVX_LevelRuntimeExit@@V?$R_Allocator@PAVX_LevelRuntimeExit@@@@@std@@PBVX_SharedDBSurfaceMaterialContainer@@@Z",0xe5120},
        {"X_LevelRuntimeMFC.dll","?destruct@X_LevelRuntimeRoomContainer@@QAEXXZ",0xe507c}};
        for(const auto& x:expected)assert(u.Match(x));std::cout<<"7 original mapped imports matched\n";
    }
    std::cout<<"dispatcher, malformed imports and 20000 deterministic fuzz cases passed\n";
}
