#pragma once
namespace mp2::plugin {
// Reader::Read(rva,destination,size) must reject unreadable mapped ranges. No raw file offsets.
// Exact import name + DLL + IAT slot, no scan of executable code or writes.
struct ImportIdentity {unsigned timestamp,imageSize;};
struct ImportTarget {const char* dll;const char* symbol;unsigned slot;};
template<class Reader> class ImportTable {
public:
    ImportTable(Reader& reader,ImportIdentity identity) noexcept:r_(reader),size_(identity.imageSize) {
        unsigned mz,pe,signature,machine,stamp,opt,magic,n,sz,dir,bytes;
        if(!U16(0,mz)||mz!=0x5a4d||!U32(60,pe)||pe>0x1000||!U32(pe,signature)||signature!=0x4550||
           !U16(pe+4,machine)||machine!=0x14c||!U32(pe+8,stamp)||stamp!=identity.timestamp||
           !U16(pe+20,opt)||opt<112||!U16(pe+24,magic)||magic!=0x10b||!U32(pe+80,sz)||sz!=size_||
           !U32(pe+116,n)||n<2||!U32(pe+128,dir)||!U32(pe+132,bytes)||bytes<20||!Range(dir,bytes))return;
        start_=dir;bytes_=bytes;
    }
    bool Valid()const noexcept{return start_!=0;}
    bool Match(const ImportTarget& t) noexcept {
        if(!Valid()||!t.dll||!t.symbol||(t.slot&3)||!Range(t.slot,4))return false;
        unsigned matches=0;bool terminated=false;
        for(unsigned off=0;off<=bytes_-20&&off/20<4096;off+=20){
            unsigned oft,stamp,chain,name,ft,at=start_+off;
            if(!U32(at,oft)||!U32(at+4,stamp)||!U32(at+8,chain)||!U32(at+12,name)||!U32(at+16,ft))return false;
            if(!(oft|stamp|chain|name|ft)){terminated=true;break;}
            if(!name||!ft||!Range(name,1)||!Range(ft,4))return false;
            if(!Equal(name,t.dll,true))continue;
            if(!oft||t.slot<ft||(t.slot-ft)%4)return false;
            const unsigned i=(t.slot-ft)/4;
            if(i>=65536||!Range(oft,(i+1)*4))return false;
            unsigned v=0;
            for(unsigned j=0;j<=i;++j)if(!U32(oft+j*4,v)||!v)return false;
            if((v&0x80000000u)||!Range(v,3)||!Equal(v+2,t.symbol,false))return false;
            ++matches;
        }
        return terminated&&matches==1;
    }
private:
    bool Range(unsigned a,unsigned n)const noexcept{return a<size_&&n<=size_-a;}
    bool U16(unsigned a,unsigned& v)noexcept{unsigned char b[2];if(!Range(a,2)||!r_.Read(a,b,2))return false;v=unsigned(b[0])|(unsigned(b[1])<<8);return true;}
    bool U32(unsigned a,unsigned& v)noexcept{unsigned char b[4];if(!Range(a,4)||!r_.Read(a,b,4))return false;v=unsigned(b[0])|(unsigned(b[1])<<8)|(unsigned(b[2])<<16)|(unsigned(b[3])<<24);return true;}
    static unsigned Fold(unsigned c)noexcept{return c>='A'&&c<='Z'?c+32:c;}
    bool Equal(unsigned a,const char* s,bool fold)noexcept{
        for(unsigned i=0;i<1024;++i){unsigned char b;if(!Range(a,1)||!r_.Read(a,&b,1))return false;unsigned c=static_cast<unsigned char>(s[i]);if((fold?Fold(b):b)!=(fold?Fold(c):c))return false;if(!b)return true;++a;}return false;
    }
    Reader& r_;unsigned size_,start_{},bytes_{};
};
}
