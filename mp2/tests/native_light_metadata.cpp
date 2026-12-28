#include <mp2sdk/native_light_layout.hpp>
using namespace mp2sdk::native_light;
static_assert(d3dType(pointVtable)==1 && d3dType(spotVtable)==2 && d3dType(directionalVtable)==3);
static_assert(d3dType(0)==0 && requiredBytes(0)==0);
static_assert(spotFalloff+4<=requiredBytes(2) && pointAttenuation+12<=requiredBytes(1));
static_assert(worldPosition==worldMatrix+36);
int main(){}
