#pragma once
#include "addresses.hpp"
namespace mp2sdk::image {
// grphmfc G_Image::construct(char const*) -> void, thiscall.
// e2mfc IAT points at that function. Packed, unaligned fields; read using memcpy.
inline constexpr unsigned constructIat=0x4212c,constructRva=0x3e40;
inline constexpr unsigned decodedPixelsOffset=5,ddsPointerOffset=0x11,ddsSizeOffset=0x15,widthOffset=0x19,heightOffset=0x1d;
inline constexpr char bulletTrailRed[]="BulletTrail_Red.dds";
inline constexpr char bulletTrailGrey[]="BulletTrailGrey.dds";
inline constexpr char bulletTrailPath[]="data\\database\\Projectiles\\sharedtextures\\BulletTrail_Red.dds";
constexpr char lower(char c){return c>='A'&&c<='Z'?char(c+32):c;}
inline const char* basename(const char* p){auto b=p;for(;*p;++p)if(*p=='/'||*p=='\\')b=p+1;return b;}
inline bool isRedTracer(const char* p){if(!p)return false;p=basename(p);const char* q=bulletTrailRed;while(*p&&*q&&lower(*p)==lower(*q)){++p;++q;}return !*p&&!*q;}
// Filename must be valid readable NUL-terminated storage; no ownership is transferred.
// Confirmed in game: only red tracer texture changed, Grey untouched.
}
