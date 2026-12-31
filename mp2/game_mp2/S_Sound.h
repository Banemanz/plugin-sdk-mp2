#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class S_Sound {
public:
    S_Sound()=delete;
    S_Sound(const S_Sound&)=delete;
    S_Sound& operator=(const S_Sound&)=delete;
    ~S_Sound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool getAudibility() const;
    float getBytesPerSample();
    float getBytesPerSecond();
    float getCurrentVolume() const;
    char const * getFormatString() const;
    float getFrequency() const;
    int getID() const;
    float getInternalPriority() const;
    bool getListenerFrequencyAffects();
    unsigned int getLoopEnd();
    unsigned int getLoopStart();
    float getOcclusion();
    unsigned int getPlayStart();
    unsigned int getPlayingPosition();
    float getPriority();
    bool getPriorityOverride();
    unsigned int getRepeatCount();
    unsigned int getSamplesPerSecond();
    unsigned int getSoundLength();
    unsigned int getType();
    float getVolume() const;
    float getVolumeTrackingInterval() const;
    bool is3DSound() const;
    bool isConstructed() const;
    bool isDialogue() const;
    static bool isMultiChannelAudioEnabled();
    static bool isPlayingEnabled();
    bool isSoundPaused() const;
    bool isSoundPlaying();
    void setAudibility(bool a0);
    float setFrequency(float a0);
    void setListenerFrequencyAffects(bool a0);
    float setOcclusion(float a0);
    float setPriority(float a0);
    bool setPriorityOverride(bool a0);
    unsigned int setRepeatCount(unsigned int a0);
    float setVolume(float a0);
    void setVolumeTrackingInterval(float a0);
    char const * getObjectTypeDirect() const;
    void setDialogue(bool a0);
    void setID(int a0);
    void setLoopEnd(unsigned int a0);
    void setLoopStart(unsigned int a0);
    void setPlayStart(unsigned int a0);
    void setPlayingPosition(unsigned int a0);
    unsigned int setType(unsigned int a0);
};
}
