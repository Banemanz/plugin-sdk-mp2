#pragma once
#if !defined(_WIN32) || !(defined(_M_IX86) || defined(__i386__))
#error MP2 native SDK requires Windows x86
#endif
namespace mp2::plugin {
struct ModuleInfo { const char* name; unsigned timestamp,imageSize; };
struct Binding { const char* symbol; unsigned rva,prefix,mask; };
// Null on wrong revision, unresolved export, non-executable address or patched prefix.
void* FindAddress(const ModuleInfo&, const Binding&) noexcept;
void* RequireAddress(const ModuleInfo&, const Binding&) noexcept;
// Data export, not a function; checks module/revision/RVA and readable span.
void* FindData(const ModuleInfo&, const char* symbol, unsigned rva, unsigned size) noexcept;
bool Available(const ModuleInfo&, const Binding*, unsigned count, const char* symbol) noexcept;
}
