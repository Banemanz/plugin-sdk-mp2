#include <mp2sdk/addresses.hpp>
#include <mp2sdk/renderer.hpp>
#include <mp2sdk/image.hpp>
#include <mp2sdk/fusionfix.hpp>
#include <cassert>
int main(){
 static_assert(sizeof(mp2sdk::VolumeLight)==40);
 static_assert(mp2sdk::driver::outputPrimitiveRender==0x11930);
 static_assert(sizeof(mp2sdk::fusionfix::sites)/sizeof(mp2sdk::fusionfix::sites[0])==11);
 assert(mp2sdk::image::isRedTracer("data/Projectiles/BulletTrail_Red.dds"));
 assert(!mp2sdk::image::isRedTracer("BulletTrailGrey.dds"));
 assert(!mp2sdk::image::isRedTracer(nullptr));
}
