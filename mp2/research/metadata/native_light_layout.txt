#pragma once
// Verified Steam e2mfc and e2_d3d8_driver_mfc layout. Exact most-derived primary
// vtable identities only. Native objects are borrowed inside P_Scene::render.
namespace mp2sdk::native_light {
inline constexpr unsigned directionalVtable=0x431bc,pointVtable=0x432a4,spotVtable=0x4337c;
inline constexpr unsigned directionalConstructor=0x13390,pointConstructor=0x13ab0,spotConstructor=0x140e0;
inline constexpr unsigned localPosition=0x5c,worldMatrix=0x68,worldPosition=0x8c,flags=0xec,worldValid=0x20;
inline constexpr unsigned diffuse=0x124,ambient=0x134;
inline constexpr unsigned localDirection=0x148,pointRange=0x148,pointAttenuation=0x14c;
inline constexpr unsigned spotAttenuation=0x154,spotRange=0x160,spotHotspot=0x164,spotFalloff=0x168;
inline constexpr unsigned directionTransform=0x6a00,directionNormalize=0x7460,lightColorDivisor=0x59788;
constexpr unsigned d3dType(unsigned vtableRva){return vtableRva==pointVtable?1u:vtableRva==spotVtable?2u:vtableRva==directionalVtable?3u:0u;}
constexpr unsigned requiredBytes(unsigned type){return type==1?0x158u:type==2?0x16cu:type==3?0x154u:0u;}
}
