#include "X_CharacterInput.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getInputReaderInterface@X_CharacterInput@@QBEPAVX_InputReaderInterface@@XZ",0x65f00,0x026b818b,0xffffffff},
    {"?isConstructed@X_CharacterInput@@QBE_NXZ",0x65850,0xc304418a,0xffffffff},
    {"?setInputReaderInterface@X_CharacterInput@@QAEXPAVX_InputReaderInterface@@@Z",0x65ee0,0x7c8b5756,0xffffffff},
};
}
bool X_CharacterInput::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_InputReaderInterface * X_CharacterInput::getInputReaderInterface() const {
    using Fn=X_InputReaderInterface * (__thiscall*)(X_CharacterInput const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_CharacterInput::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CharacterInput const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_CharacterInput::setInputReaderInterface(X_InputReaderInterface * a0) {
    using Fn=void (__thiscall*)(X_CharacterInput*, X_InputReaderInterface *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
}
