#pragma once
#include "level_shadow.hpp"
#include <cstdint>
#include <cstddef>
#include <vector>
#include <utility>
namespace mp2sdk::rigid_mesh {
using level_shadow::Vec;
inline constexpr unsigned referenceMesh=0x4480c, d3dMesh=0x59508;
inline constexpr unsigned referenceVertices=0x44704, referenceTriangles=0x447c8;
inline constexpr unsigned d3dVertices=0x5968c, d3dTriangles=0x59750;
inline constexpr unsigned verticesField=0x1c, trianglesField=0x20, maximumCount=4, usedCount=8;
inline constexpr unsigned locked=0x24, constructed=0x25, array=0x2c;
inline constexpr unsigned positionGetterSlot=0x70;
inline constexpr unsigned render=0x30a00, d3dProcess=0x16df0;
struct Snapshot { std::vector<Vec> positions; std::vector<std::uint32_t> indices; };
struct Matrix { float m[4][3]; };
struct Limits { unsigned vertices=65536, triangles=131072; };
// Reader copies an entire checked span of live guest memory and returns bool.
// Caller must verify DLL build, thread, object lifetime, prepared transform, and
// full-mesh opaque material/triangle membership BEFORE invoking. No skin meshes.
// Never calls native methods or changes lock state. Output owns its arrays.
template<class Reader> bool capture(Reader&& read,std::uint32_t mesh,std::uint32_t engine,std::uint32_t driver,const Matrix& w,Snapshot& out,Limits cap={}){
 if(!mesh||!engine||!driver||engine>0xfff00000u||driver>0xfff00000u)return false;
 auto get=[&](std::uint32_t p,unsigned off,auto& v){return p&&p<=0xffffffffu-off&&sizeof(v)-1<=0xffffffffu-(p+off)&&read(p+off,&v,sizeof(v));};
 std::uint32_t mt=0,vb=0,ib=0;
 if(!get(mesh,0,mt)||!get(mesh,verticesField,vb)||!get(mesh,trianglesField,ib))return false;
 bool d3d=mt==driver+d3dMesh;if(!d3d&&mt!=engine+referenceMesh)return false;
 auto buffer=[&](std::uint32_t p,std::uint32_t type,unsigned limit,std::uint32_t& n,std::uint32_t& data){
  std::uint32_t vt=0,max=0;unsigned char lock=0,ready=0;
  return get(p,0,vt)&&vt==type&&get(p,maximumCount,max)&&get(p,usedCount,n)&&n&&n<=max&&n<=limit&&get(p,locked,lock)&&!lock&&get(p,constructed,ready)&&ready==1&&get(p,array,data)&&data;
 };
 std::uint32_t nv=0,nt=0,vp=0,ip=0;
 if(!buffer(vb,d3d?driver+d3dVertices:engine+referenceVertices,cap.vertices,nv,vp)||!buffer(ib,d3d?driver+d3dTriangles:engine+referenceTriangles,cap.triangles,nt,ip))return false;
 if(nv>65536||nt>131072)return false;
 std::size_t vs=std::size_t(nv)*sizeof(Vec), ni=std::size_t(nt)*3, is=ni*(d3d?2:4);
 if(vs-1>0xffffffffu-vp||is-1>0xffffffffu-ip)return false;
 Snapshot tmp;tmp.positions.resize(nv);tmp.indices.resize(ni);
 if(!read(vp,tmp.positions.data(),vs))return false;
 if(d3d){std::vector<std::uint16_t> narrow(ni);if(!read(ip,narrow.data(),is))return false;for(std::size_t i=0;i<ni;++i)tmp.indices[i]=narrow[i];}
 else if(!read(ip,tmp.indices.data(),is))return false;
 for(auto i:tmp.indices)if(i>=nv)return false;
 for(auto& p:tmp.positions){if(!level_shadow::finite(p))return false;Vec q{};
  q={p.x*w.m[0][0]+p.y*w.m[1][0]+p.z*w.m[2][0]+w.m[3][0],p.x*w.m[0][1]+p.y*w.m[1][1]+p.z*w.m[2][1]+w.m[3][1],p.x*w.m[0][2]+p.y*w.m[1][2]+p.z*w.m[2][2]+w.m[3][2]};if(!level_shadow::finite(q))return false;p=q;}
 out=std::move(tmp);return true;
}
}
