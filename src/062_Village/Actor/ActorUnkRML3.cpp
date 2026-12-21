//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRML3.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRML3);

Actor* ActorProfileUnkRML3::Create() {
    return new(HeapIndex_Actor) ActorUnkRML3();
}

ActorProfileUnkRML3::ActorProfileUnkRML3() :
    ActorProfile_Derived1(ActorId_RML3) {}

ActorUnkRML3::ActorUnkRML3() {}

void ActorUnkRML3::func_ov062_021582b4(void) {}

ActorUnkRML3::~ActorUnkRML3() {}
ActorProfileUnkRML3::~ActorProfileUnkRML3() {}
