#pragma once
namespace mp2::plugin {
// Allocation-free single-thread dispatcher. Tokens never wrap or alias an old subscription.
// A callback may remove itself or a later callback. Added callbacks start next dispatch.
template<class Context, unsigned Capacity=32> class EventDispatcher {
public:
    using Callback=void (*)(const Context&,void*) noexcept;
    using Token=unsigned;
    Token Add(unsigned mask, Callback cb, void* user=nullptr) noexcept {
        if(!mask||!cb||last_==~0u) return 0;
        for(auto& s:slots_) if(!s.id){s={++last_,mask,cb,user};return s.id;}
        return 0;
    }
    bool Remove(Token id) noexcept {
        if(!id)return false;
        for(auto& s:slots_)if(s.id==id){s={};return true;}
        return false;
    }
    bool Dispatch(unsigned bit,const Context& context) noexcept {
        if(!bit || (bit&(bit-1)) || busy_)return false;
        busy_=true;const auto cutoff=last_;
        for(auto& s:slots_)if(s.id&&s.id<=cutoff&&(s.mask&bit)){
            auto cb=s.cb;auto user=s.user;cb(context,user);
        }
        busy_=false;return true;
    }
    bool Has(unsigned bit) const noexcept{for(const auto& s:slots_)if(s.id&&(s.mask&bit))return true;return false;}
    bool Busy() const noexcept{return busy_;}
private:
    struct Slot {Token id;unsigned mask;Callback cb;void* user;};
    Slot slots_[Capacity]{};Token last_{};bool busy_{};
};
}
