//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMF0.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMF0);

Actor* ActorProfileUnkRMF0::Create() {
    return new(HeapIndex_Actor) ActorUnkRMF0();
}

ActorProfileUnkRMF0::ActorProfileUnkRMF0() :
    ActorProfile_Derived1(ActorId_RMF0) {}

ActorUnkRMF0::ActorUnkRMF0() {}

void ActorUnkRMF0::func_ov064_021592f0(void) {}

ActorUnkRMF0::~ActorUnkRMF0() {}
ActorProfileUnkRMF0::~ActorProfileUnkRMF0() {}
