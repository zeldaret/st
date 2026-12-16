//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMT2.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMT2);

Actor* ActorProfileUnkRMT2::Create() {
    return new(HeapIndex_Actor) ActorUnkRMT2();
}

ActorProfileUnkRMT2::ActorProfileUnkRMT2() :
    ActorProfile_Derived1(ActorId_RMT2) {}

ActorUnkRMT2::ActorUnkRMT2() {}

void ActorUnkRMT2::func_ov061_021582ac(void) {}

ActorUnkRMT2::~ActorUnkRMT2() {}
ActorProfileUnkRMT2::~ActorProfileUnkRMT2() {}
