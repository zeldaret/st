//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMM3.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMM3);

Actor* ActorProfileUnkRMM3::Create() {
    return new(HeapIndex_Actor) ActorUnkRMM3();
}

ActorProfileUnkRMM3::ActorProfileUnkRMM3() :
    ActorProfile_Derived1(ActorId_RMM3) {}

ActorUnkRMM3::ActorUnkRMM3() {}

void ActorUnkRMM3::func_ov072_0215220c(void) {}
void ActorUnkRMM3::func_ov072_021522dc(void) {}
void ActorUnkRMM3::func_ov072_0215233c(void) {}
void ActorUnkRMM3::func_ov072_02152350(void) {}

ActorUnkRMM3::~ActorUnkRMM3() {}
ActorProfileUnkRMM3::~ActorProfileUnkRMM3() {}
