//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkEFR3.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkEFR3);

Actor* ActorProfileUnkEFR3::Create() {
    return new(HeapIndex_Actor) ActorUnkEFR3();
}

ActorProfileUnkEFR3::ActorProfileUnkEFR3() :
    ActorProfile_Derived1(ActorId_EFR3) {}

ActorUnkEFR3::ActorUnkEFR3() {}

void ActorUnkEFR3::func_ov083_0215c534(void) {}
void ActorUnkEFR3::func_ov083_0215c5d0(void) {}

ActorUnkEFR3::~ActorUnkEFR3() {}
ActorProfileUnkEFR3::~ActorProfileUnkEFR3() {}
