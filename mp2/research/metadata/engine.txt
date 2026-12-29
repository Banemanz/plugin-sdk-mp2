#pragma once
#include "addresses.hpp"
#if !defined(_WIN32) || !(defined(_M_IX86) || defined(__i386__))
#error MP2 native calls require Windows x86
#endif
#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#include <windows.h>
#include <cstring>
namespace mp2sdk {
inline bool readable(const void* p,std::size_t n){
 MEMORY_BASIC_INFORMATION m{};if(!p||!n||!VirtualQuery(p,&m,sizeof(m))||m.State!=MEM_COMMIT||(m.Protect&(PAGE_NOACCESS|PAGE_GUARD)))return false;
 const auto a=reinterpret_cast<std::uintptr_t>(p), b=reinterpret_cast<std::uintptr_t>(m.BaseAddress);
 return a>=b&&a-b<m.RegionSize&&n<=m.RegionSize-(a-b);
}
inline HMODULE module(const ModuleSpec& s){
 auto m=GetModuleHandleA(s.name);auto b=reinterpret_cast<const unsigned char*>(m);
 if(!readable(b,sizeof(IMAGE_DOS_HEADER)))return nullptr;
 IMAGE_DOS_HEADER dos{};std::memcpy(&dos,b,sizeof(dos));
 if(dos.e_magic!=IMAGE_DOS_SIGNATURE||dos.e_lfanew<0||dos.e_lfanew>0x1000)return nullptr;
 if(!readable(b+dos.e_lfanew,sizeof(IMAGE_NT_HEADERS32)))return nullptr;
 IMAGE_NT_HEADERS32 nt{};std::memcpy(&nt,b+dos.e_lfanew,sizeof(nt));
 return nt.Signature==IMAGE_NT_SIGNATURE&&nt.FileHeader.Machine==IMAGE_FILE_MACHINE_I386&&nt.OptionalHeader.Magic==IMAGE_NT_OPTIONAL_HDR32_MAGIC&&nt.FileHeader.TimeDateStamp==s.timestamp&&nt.OptionalHeader.SizeOfImage==s.imageSize?m:nullptr;
}
template<class Fn> Fn resolve(const ModuleSpec& m,const ExportSpec& s){
 auto h=module(m);if(!h)return nullptr;
 auto p=GetProcAddress(h,s.name);if(!p||reinterpret_cast<std::uintptr_t>(p)-reinterpret_cast<std::uintptr_t>(h)!=s.rva||!readable(reinterpret_cast<const void*>(p),4))return nullptr;
 std::uint32_t prefix{};std::memcpy(&prefix,reinterpret_cast<const void*>(p),4);
 return prefix==s.prefix?reinterpret_cast<Fn>(p):nullptr;
}
struct P_Map;
struct Matrix4{float raw[16];};
struct P_Scene{
 float getFogStart()const{auto f=resolve<float(__thiscall*)(const P_Scene*)>(modules::engine,exports::fogStart);return f?f(this):0;}
 float getFogEnd()const{auto f=resolve<float(__thiscall*)(const P_Scene*)>(modules::engine,exports::fogEnd);return f?f(this):0;}
 bool setFogStart(float v){auto f=resolve<void(__thiscall*)(P_Scene*,float)>(modules::engine,exports::setFogStart);if(!f)return false;f(this,v);return true;}
 bool setFogEnd(float v){auto f=resolve<void(__thiscall*)(P_Scene*,float)>(modules::engine,exports::setFogEnd);if(!f)return false;f(this,v);return true;}
};
struct P_Camera{
 const Matrix4* getProjectionMatrix()const{auto f=resolve<const Matrix4&(__thiscall*)(const P_Camera*)>(modules::engine,exports::projection);return f?&f(this):nullptr;}
 bool setFOV(float v){auto f=resolve<void(__thiscall*)(P_Camera*,float)>(modules::engine,exports::setFov);if(!f)return false;f(this,v);return true;}
};
struct P_Driver{
 unsigned getWidth()const{auto f=resolve<unsigned(__thiscall*)(const P_Driver*)>(modules::engine,exports::width);return f?f(this):0;}
 unsigned getHeight()const{auto f=resolve<unsigned(__thiscall*)(const P_Driver*)>(modules::engine,exports::height);return f?f(this):0;}
 P_Map* getRenderTarget()const{auto f=resolve<P_Map*(__thiscall*)(const P_Driver*)>(modules::engine,exports::target);return f?f(this):nullptr;}
};
struct P_Material{
 int getTextureCount()const{auto f=resolve<int(__thiscall*)(const P_Material*)>(modules::engine,exports::textureCount);return f?f(this):0;}
 P_Map* getTexture(unsigned i)const{auto n=getTextureCount();if(n<=0||i>=unsigned(n))return nullptr;auto f=resolve<P_Map*(__thiscall*)(const P_Material*,unsigned)>(modules::engine,exports::textureAt);return f?f(this,i):nullptr;}
};
struct P_PrimitiveInstance{
 P_Material* getMaterial()const{auto f=resolve<P_Material*(__thiscall*)(const P_PrimitiveInstance*)>(modules::engine,exports::material);return f?f(this):nullptr;}
};
struct X_SharedDBSurfaceMaterial{
 bool canReceiveShadows()const{auto f=resolve<bool(__thiscall*)(const X_SharedDBSurfaceMaterial*)>(modules::sharedDB,exports::canReceiveShadows);return f&&f(this);}
 bool castNoShadows()const{auto f=resolve<bool(__thiscall*)(const X_SharedDBSurfaceMaterial*)>(modules::sharedDB,exports::castNoShadows);return f&&f(this);}
};
// All views above represent borrowed native objects. Never allocate or use sizeof as native size.
}
