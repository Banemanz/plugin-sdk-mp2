#pragma once
namespace mp2::plugin {
struct SlotPatchResult {bool changed{},conflict{},protectionFailure{};};
// Ops::Open(slot,old), Exchange(slot,expected,replacement) -> bool, Restore(slot,old).
// Only an expected-pointer CAS may change an IAT slot; never blind-write a third party hook.
template<class Ops,class Slot,class Value> SlotPatchResult PatchSlot(Ops& ops,Slot slot,Value expected,Value replacement) noexcept {
    SlotPatchResult r{};unsigned old{};
    if(!ops.Open(slot,old)){r.protectionFailure=true;return r;}
    r.changed=ops.Exchange(slot,expected,replacement);r.conflict=!r.changed;
    r.protectionFailure=!ops.Restore(slot,old);return r;
}
}
