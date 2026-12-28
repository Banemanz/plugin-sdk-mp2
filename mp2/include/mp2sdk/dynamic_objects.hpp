#pragma once
// Steam X_GameObjectsMFC.dll. Verified export, exact vtable cell and accessors.
namespace mp2sdk::dynamic_objects {
inline constexpr unsigned getObjectToRender=0xc6640,renderVtableCell=0x1247d0;
inline constexpr char getObjectToRenderName[]="?getObjectToRender@X_LevelRuntimeDynamicObject@@UAEPAVP_BaseObject@@_NPAVP_Camera@@@Z";
inline constexpr unsigned getBoundRadius=0xc5e00,getPhysicalDynamicObject=0xc5b30,getLevelDynamicMesh=0xc5b40,getVirtualObjectToAttachDecalsTo=0xc5e30;
inline constexpr unsigned classId=0xce430,displayObject=0x2c0,physicalObject=0x2d0,levelDynamicMesh=0x290,decalObject=0x2f0;
// getObjectToRender returns a borrowed P_BaseObject* or null. Do not call with
// invented arguments: it updates native transform/invalidation state.
// The render vtable cell is a hook site, not a function entry or a general object size.
}
