#include "P_Material.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?enableFogging@P_Material@@QAEX_N@Z",0x1c200,0x8a04418b,0xffffffff},
    {"?enableLighting@P_Material@@QAEX_N@Z",0x1cca0,0x0424448a,0xffffffff},
    {"?enableSpecular@P_Material@@QAEX_N@Z",0x1ceb0,0x0424448a,0xffffffff},
    {"?getAlphaReference@P_Material@@QBEEXZ",0x1c1d0,0x0088818a,0xffffffff},
    {"?getDeviceDependentPixelShader@P_Material@@QBEPAVP_DeviceDependentPixelShader@@XZ",0x1e2e0,0xe0818b51,0xffffffff},
    {"?getDeviceDependentVertexShader@P_Material@@QBEPAVP_DeviceDependentVertexShader@@XZ",0x1e2b0,0xc4818b51,0xffffffff},
    {"?getTexture@P_Material@@QBEPAVP_Map@@I@Z",0x1d380,0x8b0c418b,0xffffffff},
    {"?getTextureCount@P_Material@@QBEHXZ",0xc050,0x850c518b,0xffffffff},
    {"?isOpaque@P_Material@@QBE_NXZ",0xbf90,0x8a04418b,0xffffffff},
    {"?usesAlphaTest@P_Material@@QBE_NXZ",0xbfc0,0x8a04418b,0xffffffff},
    {"?isBlendingEnabled@P_Material@@QBE_NXZ",0x1c1f0,0x8a04418b,0xffffffff},
    {"?getAmbientColor@P_Material@@QBEABVG_FColor@@XZ",0x1c320,0xc334418d,0xffffffff},
    {"?getDefaultFogColor@P_Material@@SIABVG_FColor@@XZ",0x1c660,0x061550b8,0x000000ff},
    {"?getDefaultFogEnable@P_Material@@SI_NXZ",0x1c6a0,0x06154ca0,0x000000ff},
    {"?getDetailOffset@P_Material@@QBEMXZ",0x1c580,0x009c81d9,0xffffffff},
    {"?getDeviceMaterial@P_Material@@QBEPAVP_DeviceMaterialInfo@@XZ",0x1c730,0x8b04418b,0xffffffff},
    {"?getDiffuseColor@P_Material@@QBEABVG_FColor@@XZ",0x1c0a0,0xc344418d,0xffffffff},
    {"?getEmissiveColor@P_Material@@QBEABVG_FColor@@XZ",0x1c3a0,0xc364418d,0xffffffff},
    {"?getFirstMaterial@P_Material@@SIPAV1@XZ",0x1d2d0,0x15400d8b,0x0000ffff},
    {"?getFogColor@P_Material@@QBEABVG_FColor@@XZ",0x1c2a0,0xc374418d,0xffffffff},
    {"?getInfoBlock@P_Material@@QBEPAVP_MaterialInfo@@XZ",0x30ee0,0xc304418b,0xffffffff},
    {"?getLayerCount@P_Material@@QBEHXZ",0xc070,0x8b04418b,0xffffffff},
    {"?getLightingColorSource@P_Material@@QBEIXZ",0xbed0,0xc32c418b,0xffffffff},
    {"?getMappingCount@P_Material@@QBEHXZ",0xbfa0,0x8b04418b,0xffffffff},
    {"?getMaterialSwitchObjectAfter@P_Material@@QBEPAVP_MaterialSwitchObject@@XZ",0x1c600,0x8b04418b,0xffffffff},
    {"?getMaterialSwitchObjectBefore@P_Material@@QBEPAVP_MaterialSwitchObject@@XZ",0x1c5d0,0x8b04418b,0xffffffff},
    {"?getNextMaterial@P_Material@@SIPAV1@XZ",0x1d990,0x40358b56,0x00ffffff},
    {"?getPassCount@P_Material@@QBEIXZ",0xbf80,0x8b04418b,0xffffffff},
    {"?getPipelineTextureCoordinateCount@P_Material@@QBEHXZ",0x1c880,0x8430418a,0xffffffff},
    {"?getPipelineVertexFormat@P_Material@@QBEABVP_VertexFormat@@XZ",0x1c840,0x8430518a,0xffffffff},
    {"?getRuntimeFogEnable@P_Material@@SI_NXZ",0x1c6c0,0x05f97ca0,0x000000ff},
    {"?getRuntimeReverseCulling@P_Material@@SI_NXZ",0x1c6e0,0x06154da0,0x000000ff},
    {"?getShadowMaterial@P_Material@@SI_NXZ",0x1c720,0x06154fa0,0x000000ff},
    {"?getSortPriority@P_Material@@QBEIXZ",0x1c5a0,0x0098818b,0xffffffff},
    {"?getSpecularColor@P_Material@@QBEABVG_FColor@@XZ",0x1c140,0xc354418d,0xffffffff},
    {"?getSpecularExponent@P_Material@@QBEMXZ",0x1c170,0x008481d9,0xffffffff},
    {"?getTesselation@P_Material@@QBEMXZ",0x1c540,0x009481d9,0xffffffff},
    {"?getUniqueID@P_Material@@QBEIXZ",0xc000,0x00a8818b,0xffffffff},
    {"?getVisualizeOverdraw@P_Material@@SI_NXZ",0x1c700,0x06154ea0,0x000000ff},
    {"?hasChanged@P_Material@@QBE_NXZ",0xc010,0x00ac818a,0xffffffff},
    {"?isLightingEnabled@P_Material@@QBE_NXZ",0x1c000,0xc330418a,0xffffffff},
    {"?isSpecularEnabled@P_Material@@QBE_NXZ",0x1c0b0,0xc331418a,0xffffffff},
    {"?setAlphaReference@P_Material@@QAEXE@Z",0x1c1b0,0x0424448a,0xffffffff},
    {"?setAmbientColor@P_Material@@QAEXABVG_FColor@@@Z",0x1c2b0,0x0424548b,0xffffffff},
    {"?setAmbientColor@P_Material@@QAEXMMM@Z",0x1c2f0,0x0c24448b,0xffffffff},
    {"?setChanged@P_Material@@QAEX_N@Z",0xc020,0x0424448a,0xffffffff},
    {"?setDefaultFogColor@P_Material@@SIXABVG_FColor@@@Z",0x1c630,0x108bc18b,0xffffffff},
    {"?setDefaultFogEnable@P_Material@@SIX_N@Z",0x1c690,0x154c0d88,0x0000ffff},
    {"?setDetailOffset@P_Material@@QAEXM@Z",0x1c570,0x0424448b,0xffffffff},
    {"?setDiffuseColor@P_Material@@QAEXABVG_FColor@@@Z",0x1c030,0x0424548b,0xffffffff},
    {"?setDiffuseColor@P_Material@@QAEXMMM@Z",0x1c070,0x0c24448b,0xffffffff},
    {"?setEmissiveColor@P_Material@@QAEXABVG_FColor@@@Z",0x1c330,0x0424548b,0xffffffff},
    {"?setEmissiveColor@P_Material@@QAEXMMM@Z",0x1c370,0x0c24448b,0xffffffff},
    {"?setFogColor@P_Material@@QAEXABVG_FColor@@@Z",0x1c230,0x0424548b,0xffffffff},
    {"?setFogColor@P_Material@@QAEXMMM@Z",0x1c270,0x0c24448b,0xffffffff},
    {"?setLightingColorSource@P_Material@@QAEXI@Z",0x1cdc0,0x0424448b,0xffffffff},
    {"?setMaterialSwitchObjectAfter@P_Material@@QAEXPAVP_MaterialSwitchObject@@@Z",0x1c5e0,0x8b04418b,0xffffffff},
    {"?setMaterialSwitchObjectBefore@P_Material@@QAEXPAVP_MaterialSwitchObject@@@Z",0x1c5b0,0x8b04418b,0xffffffff},
    {"?setPixelShaderFromFile@P_Material@@QAEXPBD@Z",0x20480,0x1868ff6a,0x00ffffff},
    {"?setRuntimeFogEnable@P_Material@@SIX_N@Z",0x1c6b0,0xf97c0d88,0x0000ffff},
    {"?setRuntimeReverseCulling@P_Material@@SIX_N@Z",0x1c6d0,0x154d0d88,0x0000ffff},
    {"?setShadowMaterial@P_Material@@SIX_N@Z",0x1c710,0x154f0d88,0x0000ffff},
    {"?setSortPriority@P_Material@@QAEXI@Z",0x1c590,0x0424448b,0xffffffff},
    {"?setSpecularColor@P_Material@@QAEXABVG_FColor@@@Z",0x1c0d0,0x0424548b,0xffffffff},
    {"?setSpecularColor@P_Material@@QAEXMMM@Z",0x1c110,0x0c24448b,0xffffffff},
    {"?setSpecularExponent@P_Material@@QAEXM@Z",0x1c150,0x0424448b,0xffffffff},
    {"?setTesselation@P_Material@@QAEXM@Z",0x1c550,0x0424448b,0xffffffff},
    {"?setTexture@P_Material@@QAEXIPAVP_Map@@@Z",0x1e430,0x0824548b,0xffffffff},
    {"?setVertexShaderFromFile@P_Material@@QAEXPBDABVP_VertexFormat@@@Z",0x20240,0x1868ff6a,0x00ffffff},
    {"?setVisualizeOverdraw@P_Material@@SIX_N@Z",0x1c6f0,0x154e0d88,0x0000ffff},
    {"?usesFogging@P_Material@@QBE_NXZ",0xbfb0,0x8a04418b,0xffffffff},
    {"?usesTextureProjection@P_Material@@QBE_NH@Z",0xbff0,0xe904498b,0xffffffff},
    {"?usesTextureTransformation@P_Material@@QBE_NH@Z",0xbfe0,0xe904498b,0xffffffff},
};
}
bool P_Material::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void P_Material::enableFogging(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
void P_Material::enableLighting(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
void P_Material::enableSpecular(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
unsigned char P_Material::getAlphaReference() const {
    using Fn=unsigned char (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_DeviceDependentPixelShader * P_Material::getDeviceDependentPixelShader() const {
    using Fn=P_DeviceDependentPixelShader * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_DeviceDependentVertexShader * P_Material::getDeviceDependentVertexShader() const {
    using Fn=P_DeviceDependentVertexShader * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
P_Map * P_Material::getTexture(unsigned int a0) const {
    using Fn=P_Map * (__thiscall*)(P_Material const*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
int P_Material::getTextureCount() const {
    using Fn=int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool P_Material::isOpaque() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool P_Material::usesAlphaTest() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool P_Material::isBlendingEnabled() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
G_FColor const & P_Material::getAmbientColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
G_FColor const & P_Material::getDefaultFogColor() {
    using Fn=G_FColor const & (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))();
}
bool P_Material::getDefaultFogEnable() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))();
}
float P_Material::getDetailOffset() const {
    using Fn=float (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
P_DeviceMaterialInfo * P_Material::getDeviceMaterial() const {
    using Fn=P_DeviceMaterialInfo * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
G_FColor const & P_Material::getDiffuseColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
G_FColor const & P_Material::getEmissiveColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
P_Material * P_Material::getFirstMaterial() {
    using Fn=P_Material * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))();
}
G_FColor const & P_Material::getFogColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
P_MaterialInfo * P_Material::getInfoBlock() const {
    using Fn=P_MaterialInfo * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
int P_Material::getLayerCount() const {
    using Fn=int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
unsigned int P_Material::getLightingColorSource() const {
    using Fn=unsigned int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
int P_Material::getMappingCount() const {
    using Fn=int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
P_MaterialSwitchObject * P_Material::getMaterialSwitchObjectAfter() const {
    using Fn=P_MaterialSwitchObject * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
P_MaterialSwitchObject * P_Material::getMaterialSwitchObjectBefore() const {
    using Fn=P_MaterialSwitchObject * (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this);
}
P_Material * P_Material::getNextMaterial() {
    using Fn=P_Material * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))();
}
unsigned int P_Material::getPassCount() const {
    using Fn=unsigned int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
int P_Material::getPipelineTextureCoordinateCount() const {
    using Fn=int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
P_VertexFormat const & P_Material::getPipelineVertexFormat() const {
    using Fn=P_VertexFormat const & (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this);
}
bool P_Material::getRuntimeFogEnable() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))();
}
bool P_Material::getRuntimeReverseCulling() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))();
}
bool P_Material::getShadowMaterial() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))();
}
unsigned int P_Material::getSortPriority() const {
    using Fn=unsigned int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this);
}
G_FColor const & P_Material::getSpecularColor() const {
    using Fn=G_FColor const & (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this);
}
float P_Material::getSpecularExponent() const {
    using Fn=float (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this);
}
float P_Material::getTesselation() const {
    using Fn=float (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this);
}
unsigned int P_Material::getUniqueID() const {
    using Fn=unsigned int (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this);
}
bool P_Material::getVisualizeOverdraw() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))();
}
bool P_Material::hasChanged() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(this);
}
bool P_Material::isLightingEnabled() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(this);
}
bool P_Material::isSpecularEnabled() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[41]))(this);
}
void P_Material::setAlphaReference(unsigned char a0) {
    using Fn=void (__thiscall*)(P_Material*, unsigned char);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[42]))(this, a0);
}
void P_Material::setAmbientColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Material*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[43]))(this, a0);
}
void P_Material::setAmbientColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Material*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[44]))(this, a0, a1, a2);
}
void P_Material::setChanged(bool a0) {
    using Fn=void (__thiscall*)(P_Material*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[45]))(this, a0);
}
void P_Material::setDefaultFogColor(G_FColor const & a0) {
    using Fn=void (__fastcall*)(G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[46]))(a0);
}
void P_Material::setDefaultFogEnable(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[47]))(a0);
}
void P_Material::setDetailOffset(float a0) {
    using Fn=void (__thiscall*)(P_Material*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[48]))(this, a0);
}
void P_Material::setDiffuseColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Material*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[49]))(this, a0);
}
void P_Material::setDiffuseColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Material*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[50]))(this, a0, a1, a2);
}
void P_Material::setEmissiveColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Material*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[51]))(this, a0);
}
void P_Material::setEmissiveColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Material*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[52]))(this, a0, a1, a2);
}
void P_Material::setFogColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Material*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[53]))(this, a0);
}
void P_Material::setFogColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Material*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[54]))(this, a0, a1, a2);
}
void P_Material::setLightingColorSource(unsigned int a0) {
    using Fn=void (__thiscall*)(P_Material*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[55]))(this, a0);
}
void P_Material::setMaterialSwitchObjectAfter(P_MaterialSwitchObject * a0) {
    using Fn=void (__thiscall*)(P_Material*, P_MaterialSwitchObject *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[56]))(this, a0);
}
void P_Material::setMaterialSwitchObjectBefore(P_MaterialSwitchObject * a0) {
    using Fn=void (__thiscall*)(P_Material*, P_MaterialSwitchObject *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[57]))(this, a0);
}
void P_Material::setPixelShaderFromFile(char const * a0) {
    using Fn=void (__thiscall*)(P_Material*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[58]))(this, a0);
}
void P_Material::setRuntimeFogEnable(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[59]))(a0);
}
void P_Material::setRuntimeReverseCulling(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[60]))(a0);
}
void P_Material::setShadowMaterial(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[61]))(a0);
}
void P_Material::setSortPriority(unsigned int a0) {
    using Fn=void (__thiscall*)(P_Material*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[62]))(this, a0);
}
void P_Material::setSpecularColor(G_FColor const & a0) {
    using Fn=void (__thiscall*)(P_Material*, G_FColor const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[63]))(this, a0);
}
void P_Material::setSpecularColor(float a0, float a1, float a2) {
    using Fn=void (__thiscall*)(P_Material*, float, float, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[64]))(this, a0, a1, a2);
}
void P_Material::setSpecularExponent(float a0) {
    using Fn=void (__thiscall*)(P_Material*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[65]))(this, a0);
}
void P_Material::setTesselation(float a0) {
    using Fn=void (__thiscall*)(P_Material*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[66]))(this, a0);
}
void P_Material::setTexture(unsigned int a0, P_Map * a1) {
    using Fn=void (__thiscall*)(P_Material*, unsigned int, P_Map *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[67]))(this, a0, a1);
}
void P_Material::setVertexShaderFromFile(char const * a0, P_VertexFormat const & a1) {
    using Fn=void (__thiscall*)(P_Material*, char const *, P_VertexFormat const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[68]))(this, a0, a1);
}
void P_Material::setVisualizeOverdraw(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[69]))(a0);
}
bool P_Material::usesFogging() const {
    using Fn=bool (__thiscall*)(P_Material const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[70]))(this);
}
bool P_Material::usesTextureProjection(int a0) const {
    using Fn=bool (__thiscall*)(P_Material const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[71]))(this, a0);
}
bool P_Material::usesTextureTransformation(int a0) const {
    using Fn=bool (__thiscall*)(P_Material const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[72]))(this, a0);
}
}
