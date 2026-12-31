#pragma once
#include "NativeTypes.h"
namespace mp2 {
class S_Sound;
// Borrowed native view; do not allocate, destroy, or infer native size.
class S_Device;
class S_Listener {
public:
    S_Listener()=delete;
    S_Listener(const S_Listener&)=delete;
    S_Listener& operator=(const S_Listener&)=delete;
    ~S_Listener()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float get2DSoundFrequency();
    float get3DSoundFrequency();
    static int getChannelCount();
    bool getDoppler() const;
    float getEffectsVolume();
    static float getGlobalEffectsVolume();
    static float getGlobalMusicVolume();
    float getMusicFrequency();
    float getMusicVolume();
    static float getNonDialogueSoundVolume();
    static float getNonDialogueSoundVolumeFader();
    float getPriorityTimeFactor();
    float getPriorityVolumeFactor();
    float getScaleFactor();
    static S_Sound const * getSoundOnChannel(int a0);
    static int getThreadPriority();
    static float getUpdateInterval();
    bool isConstructed() const;
    float set2DSoundFrequency(float a0);
    float set3DSoundFrequency(float a0);
    void setDoppler(bool a0);
    float setEffectsVolume(float a0);
    static void setGlobalEffectsVolume(float a0);
    static void setGlobalMusicVolume(float a0);
    float setMusicFrequency(float a0);
    float setMusicVolume(float a0);
    static void setNonDialogueSoundVolume(float a0);
    float setPriorityTimeFactor(float a0);
    float setPriorityVolumeFactor(float a0);
    float setScaleFactor(float a0);
    static S_Device * getFirstDevice();
    static S_Device * getNextDevice();
    char const * getObjectTypeDirect() const;
    void setActive();
    void setEAXEnvironmentValue(int a0, float a1);
    void setFrequency(float a0);
    void setMatrixDirect(M_Matrix4x3Template<float> const & a0);
    void setPositionDirect(M_Vector3Template<float> const & a0);
    static void setProgramFocus();
    static void setThreadPriority(int a0);
    static void setUpdateInterval(float a0);
};
}
