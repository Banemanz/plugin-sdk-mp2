#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class R_FileDirectoryChange {
public:
    R_FileDirectoryChange()=delete;
    R_FileDirectoryChange(const R_FileDirectoryChange&)=delete;
    R_FileDirectoryChange& operator=(const R_FileDirectoryChange&)=delete;
    ~R_FileDirectoryChange()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
