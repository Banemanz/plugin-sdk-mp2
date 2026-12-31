// Compile-only example: call Start at an explicit loader-safe, quiescent point,
// Stop on the bound game thread outside a callback. No automatic patching on DLL load.
#include "../shared/Events.h"
namespace examples {
struct EventCounters {unsigned modeFrames{},characterUpdates{},roomBuilds{},roomDestroys{};};
class EventProbe {
public:
    mp2::Events::HookReport Start(unsigned knownGameThreadId=0) noexcept {
        using namespace mp2::Events;
        HookReport report{};if(token_){report.invalidRequest=true;return report;}
        token_=Subscribe(AfterModeUpdate|CharacterPostPhysics|RoomContainerConstructed|RoomContainerDestroying,OnEvent,this);
        if(!token_){report.invalidRequest=true;return report;}
        report=Install(ModeUpdateHook|CharacterPostHook|RoomConstructHook|RoomDestructHook,knownGameThreadId);
        if(!report.installed){Unsubscribe(token_);token_=0;}
        return report;
    }
    mp2::Events::HookReport Stop() noexcept {
        using namespace mp2::Events;HookReport report{};
        if(token_&&!Unsubscribe(token_)){report.wrongThread=true;return report;}
        token_=0;return Uninstall();
    }
    // Read on game thread only; never retain native Context pointers.
    const EventCounters& Counters() const noexcept{return counters_;}
    EventProbe()=default;EventProbe(const EventProbe&)=delete;EventProbe& operator=(const EventProbe&)=delete;
private:
    static void OnEvent(const mp2::Events::Context& c,void* user) noexcept {
        auto& p=*static_cast<EventProbe*>(user);using namespace mp2::Events;
        switch(c.phase){case AfterModeUpdate:++p.counters_.modeFrames;break;
        case CharacterPostPhysics:++p.counters_.characterUpdates;break;
        case RoomContainerConstructed:++p.counters_.roomBuilds;break;
        case RoomContainerDestroying:++p.counters_.roomDestroys;break;default:break;}
    }
    EventCounters counters_{};mp2::Events::Token token_{};
};
// Own EventProbe for the entire registration lifetime (process-static is simplest).
}

#include "../game_mp2/X_ObjectID.h"
namespace examples {
// Copy only scalar IDs during a character callback. Never retain the native ID pointer.
struct ObjectKey {short index{},classID{};};
bool TryReadIdentity(const mp2::Events::Context& c,ObjectKey& out) noexcept {
    auto* id=c.objectID;
    if(!id||!mp2::X_ObjectID::IsAvailable()||!id->isInitialized())return false;
    out={id->getID(),id->getClassID()};return true;
}
}
