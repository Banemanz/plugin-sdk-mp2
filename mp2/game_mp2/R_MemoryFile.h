#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class R_MemoryFile {
public:
    R_MemoryFile()=delete;
    R_MemoryFile(const R_MemoryFile&)=delete;
    R_MemoryFile& operator=(const R_MemoryFile&)=delete;
    ~R_MemoryFile()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getFilename() const;
    unsigned int getPosition() const;
    unsigned int getSize() const;
    bool areTagsEnabled() const;
    void const * getAddress() const;
    void setFilename(char const * a0);
};
}
