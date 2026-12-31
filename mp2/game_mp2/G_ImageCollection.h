#pragma once
#include "NativeTypes.h"
namespace mp2 {
class G_Image;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class G_ImageCollection {
public:
    G_ImageCollection()=delete;
    G_ImageCollection(const G_ImageCollection&)=delete;
    G_ImageCollection& operator=(const G_ImageCollection&)=delete;
    ~G_ImageCollection()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    G_Image * getImage();
    G_Image const * getImage() const;
    int getUnusedTexels() const;
    float getUsagePercentage() const;
};
}
