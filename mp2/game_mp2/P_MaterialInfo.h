#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_MaterialInfo {
public:
    P_MaterialInfo()=delete;
    P_MaterialInfo(const P_MaterialInfo&)=delete;
    P_MaterialInfo& operator=(const P_MaterialInfo&)=delete;
    ~P_MaterialInfo()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static int getDataNotConvertedCount();
    static int getDeviceDependentNotBuiltCount();
    static int getInitializedCount();
    static int getMaterialInfoCount();
    static int getNotInitializedCount();
    static int getTexturesNotSetCount();
    unsigned int getUniqueID() const;
    static int getUsableCount();
    static bool hasNewMaterialInfosBeenCreated();
    bool usesTextureProjection(int a0) const;
    bool usesTextureTransformation(int a0) const;
};
}
