//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMW1.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMW1);

Actor* ActorProfileUnkRMW1::Create() {
    return new(HeapIndex_Actor) ActorUnkRMW1();
}

ActorProfileUnkRMW1::ActorProfileUnkRMW1() :
    ActorProfile_Derived1(ActorId_RMW1) {}

ActorUnkRMW1::ActorUnkRMW1() {}

void ActorUnkRMW1::func_ov066_0215c4bc(void) {}

ActorUnkRMW1::~ActorUnkRMW1() {}
ActorProfileUnkRMW1::~ActorProfileUnkRMW1() {}
