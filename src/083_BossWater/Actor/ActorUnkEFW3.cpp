//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkEFW3.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkEFW3);

Actor* ActorProfileUnkEFW3::Create() {
    return new(HeapIndex_Actor) ActorUnkEFW3();
}

ActorProfileUnkEFW3::ActorProfileUnkEFW3() :
    ActorProfile_Derived1(ActorId_EFW3) {}

ActorUnkEFW3::ActorUnkEFW3() {}

void ActorUnkEFW3::func_ov083_0215c6e8(void) {}
void ActorUnkEFW3::func_ov083_0215c784(void) {}

ActorUnkEFW3::~ActorUnkEFW3() {}
ActorProfileUnkEFW3::~ActorProfileUnkEFW3() {}
