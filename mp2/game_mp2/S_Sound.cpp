#include "S_Sound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"sndmfc.dll",0x3f8fdd36,0x1a000};
constexpr plugin::Binding bindings[]={
    {"?getAudibility@S_Sound@@QBE_NXZ",0x8b60,0x015e818a,0xffffffff},
    {"?getBytesPerSample@S_Sound@@QAEMXZ",0x84a0,0xf0898b51,0xffffffff},
    {"?getBytesPerSecond@S_Sound@@QAEMXZ",0x84d0,0x5608ec83,0xffffffff},
    {"?getCurrentVolume@S_Sound@@QBEMXZ",0x8700,0x01ad818a,0xffffffff},
    {"?getFormatString@S_Sound@@QBEPBDXZ",0x86b0,0x01f0898b,0xffffffff},
    {"?getFrequency@S_Sound@@QBEMXZ",0x8670,0x014081d9,0xffffffff},
    {"?getID@S_Sound@@QBEHXZ",0x82d0,0x015f818b,0xffffffff},
    {"?getInternalPriority@S_Sound@@QBEMXZ",0x87b0,0x01b381d9,0xffffffff},
    {"?getListenerFrequencyAffects@S_Sound@@QAE_NXZ",0x8690,0x014c818a,0xffffffff},
    {"?getLoopEnd@S_Sound@@QAEIXZ",0x8450,0x0155818b,0xffffffff},
    {"?getLoopStart@S_Sound@@QAEIXZ",0x8420,0x0151818b,0xffffffff},
    {"?getOcclusion@S_Sound@@QAEMXZ",0x86a0,0x014481d9,0xffffffff},
    {"?getPlayStart@S_Sound@@QAEIXZ",0x83f0,0x0159818b,0xffffffff},
    {"?getPlayingPosition@S_Sound@@QAEIXZ",0x9230,0x4968ff6a,0x00ffffff},
    {"?getPriority@S_Sound@@QAEMXZ",0x8770,0x01ae81d9,0xffffffff},
    {"?getPriorityOverride@S_Sound@@QAE_NXZ",0x87a0,0x01b2818a,0xffffffff},
    {"?getRepeatCount@S_Sound@@QAEIXZ",0x8580,0x014d818b,0xffffffff},
    {"?getSamplesPerSecond@S_Sound@@QAEIXZ",0x8540,0x01f0898b,0xffffffff},
    {"?getSoundLength@S_Sound@@QAEIXZ",0x8490,0x01f0898b,0xffffffff},
    {"?getType@S_Sound@@QAEIXZ",0x85b0,0x0138818b,0xffffffff},
    {"?getVolume@S_Sound@@QBEMXZ",0x8620,0x013c81d9,0xffffffff},
    {"?getVolumeTrackingInterval@S_Sound@@QBEMXZ",0x86f0,0x014881d9,0xffffffff},
    {"?is3DSound@S_Sound@@QBE_NXZ",0x8480,0x0167818a,0xffffffff},
    {"?isConstructed@S_Sound@@QBE_NXZ",0x1100,0x01ce818a,0xffffffff},
    {"?isDialogue@S_Sound@@QBE_NXZ",0x8740,0x0228818a,0xffffffff},
    {"?isMultiChannelAudioEnabled@S_Sound@@SI_NXZ",0x8800,0x0175e8a0,0x000000ff},
    {"?isPlayingEnabled@S_Sound@@SI_NXZ",0x87e0,0x0175e7a0,0x000000ff},
    {"?isSoundPaused@S_Sound@@QBE_NXZ",0x8470,0x0168818a,0xffffffff},
    {"?isSoundPlaying@S_Sound@@QAE_NXZ",0x8460,0x01ad818a,0xffffffff},
    {"?setAudibility@S_Sound@@QAEX_N@Z",0x95e0,0x80f18b56,0xffffffff},
    {"?setFrequency@S_Sound@@QAEMM@Z",0x8630,0x2444d951,0xffffffff},
    {"?setListenerFrequencyAffects@S_Sound@@QAEX_N@Z",0x8680,0x0424448a,0xffffffff},
    {"?setOcclusion@S_Sound@@QAEMM@Z",0x9380,0xf18b5651,0xffffffff},
    {"?setPriority@S_Sound@@QAEMM@Z",0x8750,0xae818b51,0xffffffff},
    {"?setPriorityOverride@S_Sound@@QAE_N_N@Z",0x8780,0x0424548a,0xffffffff},
    {"?setRepeatCount@S_Sound@@QAEII@Z",0x8550,0x0424448b,0xffffffff},
    {"?setVolume@S_Sound@@QAEMM@Z",0x85c0,0x2444d951,0xffffffff},
    {"?setVolumeTrackingInterval@S_Sound@@QAEXM@Z",0x86d0,0x0424448b,0xffffffff},
    {"?getObjectType@S_Sound@@UBEPBDXZ",0x1110,0x01029cb8,0x000000ff},
    {"?setDialogue@S_Sound@@QAEX_N@Z",0x8730,0x0424448a,0xffffffff},
    {"?setID@S_Sound@@QAEXH@Z",0x82c0,0x0424448b,0xffffffff},
    {"?setLoopEnd@S_Sound@@QAEXI@Z",0x8430,0x0424448b,0xffffffff},
    {"?setLoopStart@S_Sound@@QAEXI@Z",0x8400,0x0424448b,0xffffffff},
    {"?setPlayStart@S_Sound@@QAEXI@Z",0x83e0,0x0424448b,0xffffffff},
    {"?setPlayingPosition@S_Sound@@QAEXI@Z",0x82e0,0x4968ff6a,0x00ffffff},
    {"?setType@S_Sound@@QAEII@Z",0x8590,0x0424548b,0xffffffff},
};
}
bool S_Sound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool S_Sound::getAudibility() const {
    using Fn=bool (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float S_Sound::getBytesPerSample() {
    using Fn=float (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float S_Sound::getBytesPerSecond() {
    using Fn=float (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float S_Sound::getCurrentVolume() const {
    using Fn=float (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * S_Sound::getFormatString() const {
    using Fn=char const * (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float S_Sound::getFrequency() const {
    using Fn=float (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int S_Sound::getID() const {
    using Fn=int (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float S_Sound::getInternalPriority() const {
    using Fn=float (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool S_Sound::getListenerFrequencyAffects() {
    using Fn=bool (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
unsigned int S_Sound::getLoopEnd() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
unsigned int S_Sound::getLoopStart() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float S_Sound::getOcclusion() {
    using Fn=float (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
unsigned int S_Sound::getPlayStart() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
unsigned int S_Sound::getPlayingPosition() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
float S_Sound::getPriority() {
    using Fn=float (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
bool S_Sound::getPriorityOverride() {
    using Fn=bool (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
unsigned int S_Sound::getRepeatCount() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
unsigned int S_Sound::getSamplesPerSecond() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
unsigned int S_Sound::getSoundLength() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
unsigned int S_Sound::getType() {
    using Fn=unsigned int (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
float S_Sound::getVolume() const {
    using Fn=float (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
float S_Sound::getVolumeTrackingInterval() const {
    using Fn=float (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
bool S_Sound::is3DSound() const {
    using Fn=bool (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
bool S_Sound::isConstructed() const {
    using Fn=bool (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
bool S_Sound::isDialogue() const {
    using Fn=bool (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
bool S_Sound::isMultiChannelAudioEnabled() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[25]))();
}
bool S_Sound::isPlayingEnabled() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[26]))();
}
bool S_Sound::isSoundPaused() const {
    using Fn=bool (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[27]))(this);
}
bool S_Sound::isSoundPlaying() {
    using Fn=bool (__thiscall*)(S_Sound*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[28]))(this);
}
void S_Sound::setAudibility(bool a0) {
    using Fn=void (__thiscall*)(S_Sound*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[29]))(this, a0);
}
float S_Sound::setFrequency(float a0) {
    using Fn=float (__thiscall*)(S_Sound*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[30]))(this, a0);
}
void S_Sound::setListenerFrequencyAffects(bool a0) {
    using Fn=void (__thiscall*)(S_Sound*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[31]))(this, a0);
}
float S_Sound::setOcclusion(float a0) {
    using Fn=float (__thiscall*)(S_Sound*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[32]))(this, a0);
}
float S_Sound::setPriority(float a0) {
    using Fn=float (__thiscall*)(S_Sound*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[33]))(this, a0);
}
bool S_Sound::setPriorityOverride(bool a0) {
    using Fn=bool (__thiscall*)(S_Sound*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[34]))(this, a0);
}
unsigned int S_Sound::setRepeatCount(unsigned int a0) {
    using Fn=unsigned int (__thiscall*)(S_Sound*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[35]))(this, a0);
}
float S_Sound::setVolume(float a0) {
    using Fn=float (__thiscall*)(S_Sound*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[36]))(this, a0);
}
void S_Sound::setVolumeTrackingInterval(float a0) {
    using Fn=void (__thiscall*)(S_Sound*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[37]))(this, a0);
}
char const * S_Sound::getObjectTypeDirect() const {
    using Fn=char const * (__thiscall*)(S_Sound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[38]))(this);
}
void S_Sound::setDialogue(bool a0) {
    using Fn=void (__thiscall*)(S_Sound*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[39]))(this, a0);
}
void S_Sound::setID(int a0) {
    using Fn=void (__thiscall*)(S_Sound*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[40]))(this, a0);
}
void S_Sound::setLoopEnd(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Sound*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[41]))(this, a0);
}
void S_Sound::setLoopStart(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Sound*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[42]))(this, a0);
}
void S_Sound::setPlayStart(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Sound*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[43]))(this, a0);
}
void S_Sound::setPlayingPosition(unsigned int a0) {
    using Fn=void (__thiscall*)(S_Sound*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[44]))(this, a0);
}
unsigned int S_Sound::setType(unsigned int a0) {
    using Fn=unsigned int (__thiscall*)(S_Sound*, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[45]))(this, a0);
}
}
