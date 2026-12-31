#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_LevelRuntimeRoom;
class X_Receiver3DSound;
class X_SharedDBSoundSound;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_BaseObject;
class P_Camera;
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
    char const * getBoneName() const;
    char const * getMaterialName() const;
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    void setBoneName(char const * a0);
    void setBoneOffset(M_Matrix4x3Template<float> const & a0);
    void setCreator(X_Receiver3DSound const * a0);
    static void setListenerRoom(X_LevelRuntimeRoom * a0);
    static void setListenerTransform(M_Matrix4x3Template<float> const & a0);
    void setProperties(X_SharedDBSoundSound const * a0);
};
}
