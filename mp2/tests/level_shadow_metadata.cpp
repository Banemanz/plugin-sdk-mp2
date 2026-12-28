#include <mp2sdk/rigid_mesh_layout.hpp>
#include <cassert>
#include <cmath>
int main(){
 using namespace mp2sdk::level_shadow;
 Vec d{},p{};
 Sample s{{.5f,.5f,.5f},{1,1,1},{1,0,0}};
 assert(castDirection(s,d)&&projectToY({0,2,0},d,0,p));
 assert(std::abs(p.x+2/minUp)<.0001f);
 s.directionalRgb={0,0,0};assert(!castDirection(s,d));
 static_assert(mp2sdk::rigid_mesh::verticesField==0x1c);
 static_assert(mp2sdk::rigid_mesh::trianglesField==0x20);
}
