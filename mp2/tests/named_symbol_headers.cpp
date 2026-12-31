#include "../shared/NamedSymbolClasses.h"
#include "../shared/NativeSymbols.h"
// Compile only, no live pointers fabricated. Original native class methods remain opaque.
void CheckNamedSymbolHeaders(mp2::X_StoryEvents* story,mp2::X_PhysicalTrigger* trigger) {
    (void)story;(void)trigger;
    (void)mp2::Symbols::FindSymbol("X_GameObjectsMFC.dll","?getHealth@X_Character@@QBEMXZ");
}
