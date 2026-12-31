#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SoundInterface;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_AudioMessage_PlaySound;
class X_SoundOmni;
class X_Receiver3DSound {
public:
    X_Receiver3DSound()=delete;
    X_Receiver3DSound(const X_Receiver3DSound&)=delete;
    X_Receiver3DSound& operator=(const X_Receiver3DSound&)=delete;
    ~X_Receiver3DSound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static bool getCinematicBlock();
    float getFrequencyMultiplier() const;
    float getLipSyncVolume() const;
    X_SoundInterface * getSoundInterface() const;
    static bool getVisualization();
    float getVolumeOverride() const;
    bool isConstructed() const;
    bool areAll3DSoundsInaudible() const;
    X_SoundOmni * getEquivalentlyPlaying3DSound(X_AudioMessage_PlaySound const * a0);
    X_SoundOmni * getEquivalentlyPlayingFloating3DSound(X_AudioMessage_PlaySound const * a0);
    static void setCinematicBlock(bool a0);
    void setEarRadio(bool a0);
    void setFrequencyMultiplier(float a0);
    static void setVisualization(bool a0);
};
}
