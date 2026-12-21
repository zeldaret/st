//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRML0.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRML0);

Actor* ActorProfileUnkRML0::Create() {
    return new(HeapIndex_Actor) ActorUnkRML0();
}

ActorProfileUnkRML0::ActorProfileUnkRML0() :
    ActorProfile_Derived1(ActorId_RML0) {}

ActorUnkRML0::ActorUnkRML0() {}

void ActorUnkRML0::func_ov062_02157f18(void) {}
void ActorUnkRML0::func_ov062_02157f48(void) {}

ActorUnkRML0::~ActorUnkRML0() {}
ActorProfileUnkRML0::~ActorProfileUnkRML0() {}
