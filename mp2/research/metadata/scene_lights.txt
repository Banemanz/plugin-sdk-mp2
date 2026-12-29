#pragma once
// Steam PC e2mfc.dll. Borrowed transient list during P_Scene::render only.
namespace mp2sdk::scene_lights {
inline constexpr unsigned visibleObjectHead=0x34, visibleObjectTail=0x38;
inline constexpr unsigned visibleLightHead=0x3c, visibleLightTail=0x40, renderCamera=0x44;
inline constexpr unsigned lightNext=0x120, lightSceneIndex=0x11c, objectNext=0x148;
inline constexpr unsigned objectRadius=0xcc, objectParent=0x100, objectFlags=0xec, radiusDirty=0x1000, objectVolume=0x154;
inline constexpr unsigned objectToWorld=0x68, calculateObjectToWorld=0x3a40, attachObject=0x2dc0, boundingRadiusGetter=0x2c00, boundingRadiusVtableOffset=0x28, recalcBoundsVtableOffset=0x38;
inline constexpr unsigned linkVisibleObject=0x19520, linkVisibleLight=0x19550;
inline constexpr unsigned prepareDirectional=0x13300, preparePoint=0x13a20, prepareSpot=0x13fa0;
inline constexpr unsigned firstSceneLight=2, scenePrepareCall=0x1a84a, sceneIndexGetter=0x1b310;
inline constexpr unsigned prepareDriverDirectional=0x74c0,prepareDriverPoint=0x72c0,prepareDriverSpot=0x7680;
inline constexpr unsigned driverSetLightReturns[]={0x743c,0x7666,0x789f};
// Light list reset and rebuilt inside render; never traverse it outside the native render scope.
inline bool validSceneSlot(unsigned index,unsigned ordinal){return ordinal<128&&index==firstSceneLight+ordinal;}
}
