#include "mp2sdk/scene_lights.hpp"
#include "mp2sdk/dynamic_objects.hpp"
#include "mp2sdk/weather.hpp"
#include <cassert>
int main(){
using namespace mp2sdk;
assert(scene_lights::validSceneSlot(2,0));
assert(!scene_lights::validSceneSlot(0,0));
assert(!scene_lights::validSceneSlot(130,128));
static_assert(scene_lights::objectParent==0x100&&scene_lights::objectToWorld==0x68);
static_assert(scene_lights::boundingRadiusVtableOffset==0x28&&scene_lights::recalcBoundsVtableOffset==0x38);
static_assert(dynamic_objects::renderVtableCell==0x1247d0);
static_assert(sizeof(weather::exports)/sizeof(weather::exports[0])==26);
}
