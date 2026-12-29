#pragma once
#include "addresses.hpp"
namespace mp2sdk {
struct VolumeLight { unsigned char blue,green,red,alpha; float direction[3],lobeA[3],lobeB[3]; };
static_assert(sizeof(VolumeLight)==40);
namespace driver {
inline constexpr unsigned deviceOffset=0x100, meshIat=0x58548, meshThunk=0x55448;
inline constexpr unsigned triangleProcess=0x16df0, skinProcess=0x16950, outputPrimitiveRender=0x11930;
inline constexpr unsigned outputBranches[]={0xfba0,0xf050,0xff30,0xf230};
inline constexpr unsigned setRenderTarget=0x22890,swapBuffer=0x1ff60;
inline constexpr unsigned preparePoint=0x72c0,prepareDirectional=0x74c0,prepareSpot=0x7680;
inline constexpr unsigned volumeSetup=0x11606,volumeLobeB=0x116fb,volumeSlots[]={0x1175e,0x11777};
inline constexpr char beginSceneName[]="?DRV_beginScene@P_D3D@@UAEXXZ";
inline constexpr char freeModeName[]="?DRV_freeMode@P_D3D@@UAEXXZ";
inline constexpr char swapBufferName[]="?DRV_swapBuffer@P_D3D@@UAEXABUtagRECT@@@Z";
}
namespace d3d8 {
inline constexpr unsigned reset=14,beginScene=34,endScene=35,drawPrimitive=70,drawIndexedPrimitive=71,drawPrimitiveUP=72,drawIndexedPrimitiveUP=73,getIndices=86;
}
namespace material {
inline constexpr unsigned initShader=0x6720, construct=0x6f50, constructSpecularLUT=0xc160,shaderLightingFlag=0x1700;
inline constexpr unsigned shaderMap=0x53c5c, shaderLightingGlobal=0x53c60;
inline constexpr unsigned pixelFile=0x20480,vertexFile=0x20240,devicePixelShader=0x1e2e0,driverCreatePixelShader=0x40b0;
inline constexpr unsigned makeTextureLightmap=0x213a0,makeTextureVertexLight=0x22390;
inline constexpr unsigned kf2ParseIat=0x3a344,kf2ShaderParseCall=0x6959,kf2ShaderParseReturn=0x695f,parseRva=0x17700;
inline constexpr unsigned getPixelShaderSkinning=0xfc3c0,setPixelShaderSkinning=0xfc3d0,shaderCapabilityGate=0x54e3c;
}
namespace shadows {
inline constexpr unsigned characterUpdate=0x25b90,initShared=0x73dc0,begin=0x722a0,end=0x722b0;
struct Allocation{unsigned pushes,returnRva,dimension;const char* name;};
inline constexpr Allocation allocations[]={{0x765dd,0x765e9,512,"aux"},{0x766c6,0x766d2,128,"work"},{0x7774e,0x7775e,256,"sharp"},{0x7784a,0x7785a,128,"blurred"}};
inline constexpr unsigned constructIat=0x11b17c,receiveIat=0x11ad3c,receiveCall=0x741e2,receiveReturn=0x741e8,receiveFlagOffset=0x3a,castNoShadowsFlagOffset=0x3b;
}
// These are research addresses, not blanket permission to hook, allocate or call unknown ABIs.
// Volume lighting has two signed lobes; native driver negates the stored second lobe.
}
