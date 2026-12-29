#pragma once
#include <cstdint>
namespace mp2sdk {
struct ModuleSpec { const char* name; std::uint32_t timestamp, imageSize; };
struct ExportSpec { const char* name; std::uint32_t rva, prefix; };
namespace modules {
inline constexpr ModuleSpec engine{"e2mfc.dll",0x3f8fdcd0,0x6a000};
inline constexpr ModuleSpec gameObjects{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
inline constexpr ModuleSpec helpers{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
inline constexpr ModuleSpec exe{"maxpayne2.exe",0x3f7427b0,0x1c4000};
inline constexpr ModuleSpec sharedDB{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
inline constexpr ModuleSpec driver{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
inline constexpr ModuleSpec graphics{"grphmfc.dll",0x3f8fdc93,0x1e000};
inline constexpr ModuleSpec kf2{"KF2MFC.dll",0x3f8fdd79,0x5b000};
inline constexpr ModuleSpec script{"rlmfc.dll",0x3f8fdc8e,0x61000};
inline constexpr ModuleSpec input{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
inline constexpr ModuleSpec physics{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
}
namespace exports {
inline constexpr ExportSpec beginScene{"?beginScene@P_Driver@@QAEXXZ",0x2ca30,0x6aec8b55};
inline constexpr ExportSpec renderScene{"?render@P_Scene@@QAEXPAVP_Camera@@@Z",0x1a5a0,0x6aec8b55};
inline constexpr ExportSpec present{"?swapScreen@P_Driver@@QAEXXZ",0x2d650,0x8b10ec83};
inline constexpr ExportSpec setRenderTarget{"?setRenderTarget@P_Driver@@QAEXPAVP_Map@@@Z",0x2cec0,0x6aec8b55};
inline constexpr ExportSpec fogStart{"?getFogStart@P_Scene@@QBEMXZ",0x24b0,0xc37041d9};
inline constexpr ExportSpec fogEnd{"?getFogEnd@P_Scene@@QBEMXZ",0x24d0,0xc37441d9};
inline constexpr ExportSpec fogDensity{"?getFogDensity@P_Scene@@QBEMXZ",0x24f0,0xc37841d9};
inline constexpr ExportSpec setFogStart{"?setFogStart@P_Scene@@QAEXM@Z",0x24a0,0x0424448b};
inline constexpr ExportSpec setFogEnd{"?setFogEnd@P_Scene@@QAEXM@Z",0x24c0,0x0424448b};
inline constexpr ExportSpec setFogDensity{"?setFogDensity@P_Scene@@QAEXM@Z",0x24e0,0x0424448b};
inline constexpr ExportSpec projection{"?getProjectionMatrix@P_Camera@@QBEABV?$M_Matrix4Template@M@@XZ",0x14ba0,0x0120818d};
inline constexpr ExportSpec viewport{"?getViewportMatrix@P_Camera@@QBEABV?$M_Matrix4Template@M@@XZ",0x14bb0,0x0160818d};
inline constexpr ExportSpec setFov{"?setFOV@P_Camera@@QAEXM@Z",0x14e70,0x011c81d9};
inline constexpr ExportSpec prepareCamera{"?prepare@P_Camera@@QAEXXZ",0x17060,0x5640ec83};
inline constexpr ExportSpec validateCamera{"?validate@P_Camera@@QAEXXZ",0x15000,0xf18b5651};
inline constexpr ExportSpec width{"?getWidth@P_Driver@@QBEIXZ",0x2cf70,0x8530418b};
inline constexpr ExportSpec height{"?getHeight@P_Driver@@QBEIXZ",0x2cf80,0x8530418b};
inline constexpr ExportSpec target{"?getRenderTarget@P_Driver@@QBEPAVP_Map@@XZ",0x13a0,0xc330418b};
inline constexpr ExportSpec material{"?getMaterial@P_PrimitiveInstance@@QBEPAVP_Material@@XZ",0x1070,0xc30c418b};
inline constexpr ExportSpec textureCount{"?getTextureCount@P_Material@@QBEHXZ",0xc050,0x850c518b};
inline constexpr ExportSpec textureAt{"?getTexture@P_Material@@QBEPAVP_Map@@I@Z",0x1d380,0x8b0c418b};
inline constexpr ExportSpec canReceiveShadows{"?canReceiveShadows@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x26ec0,0xc33a418a};
inline constexpr ExportSpec castNoShadows{"?castNoShadows@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb70,0xc33b418a};
inline constexpr ExportSpec imageConstruct{"?construct@G_Image@@QAEXPBD@Z",0x3e40,0x6aec8b55};
inline constexpr ExportSpec calculateObjectToWorld{"?calculateObjectToWorldMatrix@P_BaseObject@@IAEXXZ",0x3a40,0x8af98b57};
inline constexpr ExportSpec invalidateMatrices{"?invalidateMatrices@P_BaseObject@@IAEXXZ",0x2d80,0x33f18b56};
inline constexpr ExportSpec firstLight{"?getFirstLightCollision@P_BaseObject@@QAEPAVP_VirtualLight@@XZ",0x26c0,0x0114818b};
inline constexpr ExportSpec nextLight{"?getNextLightCollision@P_BaseObject@@QAEPAVP_VirtualLight@@XZ",0x2710,0x0118818b};
inline constexpr ExportSpec volumeLight{"?getVolumeLighting@P_VirtualObject@@QBEABUP_VolumeLight@@XZ",0x6430,0x0154818b};
inline constexpr ExportSpec jumpVelocity{"?getAckdJumpingVelocity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bbf0,0xc33d41d9};
inline constexpr ExportSpec setJumpVelocity{"?setAckdJumpingVelocity@X_CharacterPhysicalProperties@@QAEXM@Z",0x1bbe0,0x0424448b};
inline constexpr ExportSpec gravity{"?getGravity@X_CharacterPhysicalProperties@@QBEMXZ",0x1bb70,0xccc301d9};
inline constexpr ExportSpec inputGet{"?get@X_InputControlButton@@QBE_NXZ",0x3100,0x8bf18b56};
inline constexpr ExportSpec inputClicked{"?getSingleClicked@X_InputControlButton@@QBE_NXZ",0x31e0,0x8bf18b56};
inline constexpr ExportSpec inputReleased{"?getReleased@X_InputControlButton@@QBE_NXZ",0x32a0,0x8bf18b56};
}
}
