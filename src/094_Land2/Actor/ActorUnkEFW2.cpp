//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkEFW2.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkEFW2);

Actor* ActorProfileUnkEFW2::Create() {
    return new(HeapIndex_Actor) ActorUnkEFW2();
}

ActorProfileUnkEFW2::ActorProfileUnkEFW2() :
    ActorProfile_Derived1(ActorId_EFW2) {}

ActorUnkEFW2::ActorUnkEFW2() {}

void ActorUnkEFW2::func_ov094_0217092c(void) {}
void ActorUnkEFW2::func_ov094_021709c8(void) {}

ActorUnkEFW2::~ActorUnkEFW2() {}
ActorProfileUnkEFW2::~ActorProfileUnkEFW2() {}
