#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class R_File {
public:
    R_File()=delete;
    R_File(const R_File&)=delete;
    R_File& operator=(const R_File&)=delete;
    ~R_File()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getArchiveHandling();
    char const * getPriorityArchive() const;
    char const * getSecondaryArchiveSearchPath() const;
    char const * getStartupDirectory() const;
    int isDirectory(char const * a0);
    bool isFilenameLengthLimitationEnabled() const;
    bool isPriorityArchiveEnabled() const;
};
}
