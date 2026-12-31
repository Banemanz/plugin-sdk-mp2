#include "X_LevelRuntimeRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getLevelRoom@X_LevelRuntimeRoom@@QBEPBVX_LevelRoom@@XZ",0x4c90,0xc314418b,0xffffffff},
    {"?getBoundingBoxMax@X_LevelRuntimeRoom@@QBEABV?$M_Vector3Template@M@@XZ",0x13e0,0xc344418d,0xffffffff},
    {"?getBoundingBoxMin@X_LevelRuntimeRoom@@QBEABV?$M_Vector3Template@M@@XZ",0x13d0,0xc338418d,0xffffffff},
    {"?getFirstContainedObject@X_LevelRuntimeRoom@@QBEPAVX_ObjectInRoom@@XZ",0x4ce0,0xc31c418b,0xffffffff},
    {"?getRoomContainer@X_LevelRuntimeRoom@@QBEPBVX_LevelRuntimeRoomContainer@@XZ",0x13b0,0xc318418b,0xffffffff},
    {"?getRuntimeExit@X_LevelRuntimeRoom@@QBEPAVX_LevelRuntimeExit@@H@Z",0x5870,0x8b08418b,0xffffffff},
    {"?getRuntimeExitCount@X_LevelRuntimeRoom@@QBEHXZ",0x5460,0x8508518b,0xffffffff},
    {"?getRuntimeRoomByRoomIndex@X_LevelRuntimeRoom@@QBEPAV1@H@Z",0x4ca0,0xe918498b,0xffffffff},
    {"?getRuntimeRoomCount@X_LevelRuntimeRoom@@QBEHXZ",0x4cb0,0xe918498b,0xffffffff},
    {"?getStaticMesh@X_LevelRuntimeRoom@@QBEPAVP_VirtualObject@@H@Z",0x4cd0,0xff14498b,0xffffffff},
    {"?getStaticMeshCount@X_LevelRuntimeRoom@@QBEHXZ",0x4cc0,0x000001b8,0xffffffff},
    {"?usesSkyBoxMaterial@X_LevelRuntimeRoom@@QBE_NXZ",0x4c80,0x0096818a,0xffffffff},
    {"?getBoundingSphereRadius@X_LevelRuntimeRoom@@QBEMXZ",0x5bb0,0x8d18ec83,0xffffffff},
    {"?getDebugCapsule@X_LevelRuntimeRoom@@QBEABVX_DebugCapsule@@H@Z",0x58a0,0x0424448b,0xffffffff},
    {"?getDebugCapsuleCount@X_LevelRuntimeRoom@@QBEHXZ",0x54c0,0x8568418b,0xffffffff},
    {"?getDebugLine@X_LevelRuntimeRoom@@QBEABVX_DebugLine@@H@Z",0x5880,0x0424448b,0xffffffff},
    {"?getDebugLineCount@X_LevelRuntimeRoom@@QBEHXZ",0x5480,0x8558418b,0xffffffff},
    {"?getDebugSphere@X_LevelRuntimeRoom@@QBEABVX_DebugSphere@@H@Z",0x5890,0x0424448b,0xffffffff},
    {"?getDebugSphereCount@X_LevelRuntimeRoom@@QBEHXZ",0x54a0,0x8578418b,0xffffffff},
    {"?getDebugText@X_LevelRuntimeRoom@@QAEAAVX_DebugText@@H@Z",0x5c00,0x0088818b,0xffffffff},
    {"?getDebugTextCount@X_LevelRuntimeRoom@@QBEHXZ",0x54e0,0x0088918b,0xffffffff},
    {"?getDebugVisualization@X_LevelRuntimeRoom@@SI_NXZ",0x4de0,0x01a200a0,0x000000ff},
    {"?getNextContainedObject@X_LevelRuntimeRoom@@QBEPAVX_LevelRuntimeObjectBase@@XZ",0x4cf0,0x8524418b,0xffffffff},
    {"?getSoundEnvironment@X_LevelRuntimeRoom@@QBEPBVX_SharedDBSoundEnvironment@@XZ",0x4dc0,0x0098818b,0xffffffff},
    {"?getVisitedFlag@X_LevelRuntimeRoom@@QBE_NXZ",0x4da0,0x009c818a,0xffffffff},
    {"?isConnectedTo@X_LevelRuntimeRoom@@QBE_NPAV1@@Z",0x58b0,0x7c8b5755,0xffffffff},
    {"?isConstructed@X_LevelRuntimeRoom@@QBE_NXZ",0x4c70,0xc350418a,0xffffffff},
    {"?isInsideBoundingBox@X_LevelRuntimeRoom@@QBE_NABV?$M_Vector3Template@M@@@Z",0x4d10,0x0424548b,0xffffffff},
    {"?setDebugVisualization@X_LevelRuntimeRoom@@SIX_N@Z",0x4dd0,0xa2000d88,0x0000ffff},
    {"?setSoundEnvironment@X_LevelRuntimeRoom@@QAEXPBVX_SharedDBSoundEnvironment@@@Z",0x4db0,0x0424448b,0xffffffff},
    {"?setVisitedFlag@X_LevelRuntimeRoom@@QAEX_N@Z",0x4d90,0x0424448a,0xffffffff},
};
}
bool X_LevelRuntimeRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRoom const * X_LevelRuntimeRoom::getLevelRoom() const {
    using Fn=X_LevelRoom const * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeRoom::getBoundingBoxMax() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_LevelRuntimeRoom::getBoundingBoxMin() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_ObjectInRoom * X_LevelRuntimeRoom::getFirstContainedObject() const {
    using Fn=X_ObjectInRoom * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_LevelRuntimeRoomContainer const * X_LevelRuntimeRoom::getRoomContainer() const {
    using Fn=X_LevelRuntimeRoomContainer const * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_LevelRuntimeExit * X_LevelRuntimeRoom::getRuntimeExit(int a0) const {
    using Fn=X_LevelRuntimeExit * (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
int X_LevelRuntimeRoom::getRuntimeExitCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_LevelRuntimeRoom * X_LevelRuntimeRoom::getRuntimeRoomByRoomIndex(int a0) const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
int X_LevelRuntimeRoom::getRuntimeRoomCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
P_VirtualObject * X_LevelRuntimeRoom::getStaticMesh(int a0) const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
int X_LevelRuntimeRoom::getStaticMeshCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_LevelRuntimeRoom::usesSkyBoxMaterial() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
float X_LevelRuntimeRoom::getBoundingSphereRadius() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
X_DebugCapsule const & X_LevelRuntimeRoom::getDebugCapsule(int a0) const {
    using Fn=X_DebugCapsule const & (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
int X_LevelRuntimeRoom::getDebugCapsuleCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
X_DebugLine const & X_LevelRuntimeRoom::getDebugLine(int a0) const {
    using Fn=X_DebugLine const & (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
int X_LevelRuntimeRoom::getDebugLineCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
X_DebugSphere const & X_LevelRuntimeRoom::getDebugSphere(int a0) const {
    using Fn=X_DebugSphere const & (__thiscall*)(X_LevelRuntimeRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
int X_LevelRuntimeRoom::getDebugSphereCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
X_DebugText & X_LevelRuntimeRoom::getDebugText(int a0) {
    using Fn=X_DebugText & (__thiscall*)(X_LevelRuntimeRoom*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
int X_LevelRuntimeRoom::getDebugTextCount() const {
    using Fn=int (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
bool X_LevelRuntimeRoom::getDebugVisualization() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))();
}
X_LevelRuntimeObjectBase * X_LevelRuntimeRoom::getNextContainedObject() const {
    using Fn=X_LevelRuntimeObjectBase * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
X_SharedDBSoundEnvironment const * X_LevelRuntimeRoom::getSoundEnvironment() const {
    using Fn=X_SharedDBSoundEnvironment const * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
bool X_LevelRuntimeRoom::getVisitedFlag() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
bool X_LevelRuntimeRoom::isConnectedTo(X_LevelRuntimeRoom * a0) const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoom const*, X_LevelRuntimeRoom *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))(this, a0);
}
bool X_LevelRuntimeRoom::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))(this);
}
bool X_LevelRuntimeRoom::isInsideBoundingBox(M_Vector3Template<float> const & a0) const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeRoom const*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this, a0);
}
void X_LevelRuntimeRoom::setDebugVisualization(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(a0);
}
void X_LevelRuntimeRoom::setSoundEnvironment(X_SharedDBSoundEnvironment const * a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeRoom*, X_SharedDBSoundEnvironment const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this, a0);
}
void X_LevelRuntimeRoom::setVisitedFlag(bool a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeRoom*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this, a0);
}
}
