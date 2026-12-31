#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_LevelRuntimeRoom;
class X_Receiver3DSound;
class X_SharedDBSoundSound;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SoundOmni {
public:
    X_SoundOmni()=delete;
    X_SoundOmni(const X_SoundOmni&)=delete;
    X_SoundOmni& operator=(const X_SoundOmni&)=delete;
    ~X_SoundOmni()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Matrix4x3Template<float> const & getBoneOffset() const;
    int getClassIDDirect() const;
    X_Receiver3DSound const * getCreator() const;
    static X_LevelRuntimeRoom * getListenerRoom();
    X_SharedDBSoundSound const * getProperties() const;
    int getSoundIndex() const;
    bool isConstructed() const;
    bool isSoundAudible() const;
    bool isSoundPlaying();
};
}
