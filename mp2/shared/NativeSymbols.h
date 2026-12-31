#pragma once
// Complete original engine export metadata. No automatic hooks or calls.
namespace mp2::Symbols {
enum class Kind : unsigned char {Code,Data,Forwarder,Unmapped};
enum class Role : unsigned char {PublicMethod,NonPublic,Constructor,Destructor,VTable,RTTI,Data,OtherCode,Forwarder,Unmapped};
// Generator classification, NOT proof of behavioral safety or a complete C++ layout.
enum class Candidate : unsigned char {NewWrapper,Candidate,Review};
struct Symbol {
    const char* decorated;const char* signature;const char* forwarder;
    unsigned rva,ordinal,prefix,mask;
    Kind kind;Role role;Candidate candidate;
};
struct Module {
    const char* name;unsigned timestamp,imageSize;const char* sha256;
    const Symbol* symbols;unsigned count;
};
// Immutable source metadata. Does not require a loaded game module.
unsigned ModuleCount() noexcept;
const Module* ModuleAt(unsigned index) noexcept;
const Module* FindModule(const char* name) noexcept;
const Symbol* FindSymbol(const char* moduleName,const char* decoratedName) noexcept;
// Raw, version-guarded native addresses only. Never invokes the function.
// The caller must establish actual calling convention, object/subobject lifetime,
// argument/return ABI, valid game state and ownership. Code includes nonpublic
// methods, constructors, destructors and internal functions; not safe by default.
void* ResolveCode(const char* moduleName,const char* decoratedName) noexcept;
// Address of a known data export; no claimed object size or permission to write.
// Borrowed while the owning module remains loaded. No forwarding or loading DLLs.
const void* ResolveDataAddress(const char* moduleName,const char* decoratedName) noexcept;
}
