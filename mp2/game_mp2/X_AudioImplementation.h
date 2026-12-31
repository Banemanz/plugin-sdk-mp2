#pragma once
#include "NativeTypes.h"
namespace mp2 {
class S_Listener;
class X_AudioImplementationShared;
class X_SharedDBMusicContainer;
class X_SharedDBSoundCategoryContainer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_AudioImplementation {
public:
    X_AudioImplementation()=delete;
    X_AudioImplementation(const X_AudioImplementation&)=delete;
    X_AudioImplementation& operator=(const X_AudioImplementation&)=delete;
    ~X_AudioImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getEffectsVolumeDirect() const;
    float getGlobalEffectsVolumeDirect() const;
    float getGlobalMusicVolumeDirect() const;
    S_Listener * getListenerDirect() const;
    float getMusicVolumeDirect() const;
    X_AudioImplementationShared * getSharedAudioImplementationDirect() const;
    X_SharedDBMusicContainer const * getSharedDBMusicContainerDirect() const;
    X_SharedDBSoundCategoryContainer const * getSharedDBSoundCategoryContainerDirect() const;
    static bool getVisualization();
    bool isConstructed() const;
    void setEffectsVolumeDirect(float a0);
    void setGlobalEffectsVolumeDirect(float a0);
    void setGlobalMusicVolumeDirect(float a0);
    void setMusicVolumeDirect(float a0);
};
}
