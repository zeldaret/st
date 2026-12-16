//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMA0.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMA0);

Actor* ActorProfileUnkRMA0::Create() {
    return new(HeapIndex_Actor) ActorUnkRMA0();
}

ActorProfileUnkRMA0::ActorProfileUnkRMA0() :
    ActorProfile_Derived1(ActorId_RMA0) {}

ActorUnkRMA0::ActorUnkRMA0() {}

void ActorUnkRMA0::func_ov068_021606f0(void) {}
void ActorUnkRMA0::func_ov068_02160718(void) {}
void ActorUnkRMA0::func_ov068_0216071c(void) {}

ActorUnkRMA0::~ActorUnkRMA0() {}
ActorProfileUnkRMA0::~ActorProfileUnkRMA0() {}
