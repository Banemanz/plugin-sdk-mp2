#pragma once
// Named export RVAs and original first four bytes (little endian).
// Exact Steam binaries verified; named discovery is not a complete C++ ABI.
namespace mp2sdk::weather {
struct Binding {const char* module;const char* symbol;unsigned rva,prefix;};
inline constexpr Binding exports[]={
{"e2mfc.dll","??1P_ParticleSystemBase@@UAE@XZ",0x10e60,0x57f18b56},
{"e2mfc.dll","?addParticle@P_ParticleSystemBase@@QAEXABUParticleData@P_ParticleBuffer@@@Z",0x10760,0x01c4918b},
{"e2mfc.dll","?beginParticleDump@P_ParticleSystemBase@@QAEXXZ",0x106d0,0x8b575655},
{"e2mfc.dll","?calculateObjectToWorldMatrix@P_BaseObject@@IAEXXZ",0x3a40,0x8af98b57},
{"e2mfc.dll","?endParticleDump@P_ParticleSystemBase@@QAEXXZ",0x107d0,0xf18b5756},
{"e2mfc.dll","?getAttenuation@P_PointLight@@QBEABV?$M_Vector3Template@M@@XZ",0x13bb0,0x1d8a5351},
{"e2mfc.dll","?getBoundingRadius@P_BaseObject@@UAEMXZ",0x2c00,0x8bc03356},
{"e2mfc.dll","?getFalloffRange@P_PointLight@@QBEMXZ",0x13900,0x014881d9},
{"e2mfc.dll","?getPosition@P_BaseObject@@UBEABV?$M_Vector3Template@M@@XZ",0x2650,0xc35c418d},
{"e2mfc.dll","?getSceneIndex@P_VirtualLight@@QBEHXZ",0x1b310,0x011c818b},
{"X_GameObjectsMFC.dll","?freeParticleSystem@X_ParticleSystemImplementation@@UAEXPAVX_ParticleSystem@@@Z",0x9fc10,0x0000a164},
{"X_GameObjectsMFC.dll","?getCamera@X_LevelRuntimeCamera@@QAEPAVP_Camera@@XZ",0x4260,0x8b575653},
{"X_GameObjectsMFC.dll","?getParticleSystem@X_ParticleSystemImplementation@@UAEPAVX_ParticleSystem@@PBD0@Z",0x9f6e0,0x8768ff6a},
{"X_GameObjectsMFC.dll","?getParticleSystem@X_ParticleSystemImplementation@@UAEPAVX_ParticleSystem@@PBVX_ParticleSystemMessage_PlayAnimation@@@Z",0x9e970,0x8b575653},
{"X_PhysicalSimulationMFC.dll","??0X_LineSegment@@QAE@ABV0@@Z",0x23040,0x4189c033},
{"X_PhysicalSimulationMFC.dll","??0X_LineSegment@@QAE@ABV?$M_Vector3Template@M@@0@Z",0x23170,0x8b56c033},
{"X_PhysicalSimulationMFC.dll","??0X_LineSegmentTestResult@@QAE@XZ",0x24a70,0xc933c18b},
{"X_PhysicalSimulationMFC.dll","?findClosestPointOfCollision@X_LineSegmentTest@@QAEXPAVX_LineSegmentTestResult@@ABVX_LineSegment@@IIPBVX_RigidBody@@2@Z",0x23aa0,0x83ec8b55},
{"X_PhysicalSimulationMFC.dll","?getInstance@X_LineSegmentTest@@SIPAV1@XZ",0x23370,0x0c4b90a1},
{"X_PhysicalSimulationMFC.dll","?getSurfaceMaterialIndex@X_LineSegmentTestResult@@QBEHXZ",0x24900,0xc31c418b},
{"X_PhysicalSimulationMFC.dll","?hasCollided@X_LineSegmentTestResult@@QBE_NXZ",0x248c0,0xc301418a},
{"X_SharedDBMFC.dll","?getInstance@X_SharedDB@@SIPAV1@XZ",0x1000,0x060248a1},
{"X_SharedDBMFC.dll","?getSurfaceMaterialContainer@X_SharedDB@@QBEPBVX_SharedDBSurfaceMaterialContainer@@XZ",0x1060,0xccc3018b},
{"X_SharedDBMFC.dll","?isSkyBox@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb20,0xc332418a},
{"X_ModesMFC.dll","?getTimeUpdate@X_ModeBase@@QBEABVX_TimeUpdate@@XZ",0xd640,0xc372418d},
{"X_HelpersMFC.dll","?getRelativeTime@X_TimeUpdate@@QBEMXZ",0x1450,0xc30441d9}
};
// Unique pattern matches in original e2_d3d8_driver_mfc.dll; hook sites, not functions.
inline constexpr unsigned deviceSite=0x1ed72, resetSite=0x200a4, freeSite=0x1eeb8;
// Upstream FusionRainDroplets observations, not independently verified full layouts.
namespace upstream {
inline constexpr unsigned objectToWorld=0x68,materialArray=8,device=0x100;
inline constexpr unsigned viewRendered=0x148,levelRuntimeCamera=0x10a0,paused=0x12ce;
inline constexpr unsigned lineSegmentWords=11,lineSegmentResultWords=8,roomsAndObjectsMask=0x408;
inline constexpr char gameModeRenderPattern[]="6A FF 68 ? ? ? ? 64 A1 00 00 00 00 50 64 89 25 00 00 00 00 83 EC 18 53 56 57 8B F1 68 ? ? ? ? 8D 4C 24 1C FF 15 ? ? ? ? 8B CE C7 44 24 2C 00 00 00 00 C6 86 48 01 00 00 00";
}
}
