#pragma once
#include <cmath>
namespace mp2sdk::level_shadow {
// Original Steam x86, module-relative. No automatic native calls.
inline constexpr unsigned runtimeCurrentRoom=0x1440, runtimeLevelRoom=0x4c90;
inline constexpr unsigned runtimeRoomField=4, levelRoomField=0x14;
inline constexpr unsigned levelVolumeLighting=0xbf60, levelVolumeField=0x70;
inline constexpr unsigned sample=0xddc0, sampleFiltered=0xde80, gridBegin=9, gridEnd=0xd, gridRecordBytes=64;
inline constexpr unsigned characterShadowUpdate=0x758d0, sampleCall=0x75998;
inline constexpr unsigned roomIat=0x11a5e8, levelRoomIat=0x11a594, volumeIat=0x11a4e4, filteredIat=0x11a4c0;
inline constexpr unsigned storedDirection=0x160, directionState=0x16c;
struct Vec { float x,y,z; };
static_assert(sizeof(Vec)==12);
struct Sample { Vec baseRgb, directionalRgb, incident; };
inline constexpr float minUp=0.707f;
inline bool finite(Vec a){return std::isfinite(a.x)&&std::isfinite(a.y)&&std::isfinite(a.z);}
inline bool normalized(Vec a,Vec& out){
 if(!finite(a))return false;
 double n=std::sqrt(double(a.x)*a.x+double(a.y)*a.y+double(a.z)*a.z);
 if(n<1e-8||!std::isfinite(n))return false;
 out={float(a.x/n),float(a.y/n),float(a.z/n)};return true;
}
// Native direction rule plus intentional conservative empty-grid rejection.
inline bool castDirection(const Sample& s,Vec& out){
 if(!finite(s.directionalRgb)||!finite(s.incident))return false;
 if(std::abs(s.directionalRgb.x)+std::abs(s.directionalRgb.y)+std::abs(s.directionalRgb.z)<1e-5f)return false;
 return normalized({-s.incident.x,-(s.incident.y>minUp?s.incident.y:minUp),-s.incident.z},out);
}
inline bool projectToY(Vec p,Vec d,float plane,Vec& out){
 if(!finite(p)||!finite(d)||!std::isfinite(plane)||d.y>=-1e-6f)return false;
 float t=(plane-p.y)/d.y;if(t<0||!std::isfinite(t))return false;
 out={p.x+t*d.x,plane,p.z+t*d.z};return finite(out);
}
}
