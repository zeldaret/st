//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMC5.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMC5);

Actor* ActorProfileUnkRMC5::Create() {
    return new(HeapIndex_Actor) ActorUnkRMC5();
}

ActorProfileUnkRMC5::ActorProfileUnkRMC5() :
    ActorProfile_Derived1(ActorId_RMC5) {}

ActorUnkRMC5::ActorUnkRMC5() {}

void ActorUnkRMC5::func_ov060_0215e7fc(void) {}
void ActorUnkRMC5::func_ov060_0215e800(void) {}
void ActorUnkRMC5::func_ov060_0215e884(void) {}
void ActorUnkRMC5::func_ov060_0215e898(void) {}

ActorUnkRMC5::~ActorUnkRMC5() {}
ActorProfileUnkRMC5::~ActorProfileUnkRMC5() {}
