//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMVW.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMVW);

Actor* ActorProfileUnkRMVW::Create() {
    return new(HeapIndex_Actor) ActorUnkRMVW();
}

ActorProfileUnkRMVW::ActorProfileUnkRMVW() :
    ActorProfile_Derived1(ActorId_RMVW) {}

ActorUnkRMVW::ActorUnkRMVW() {}

void ActorUnkRMVW::func_ov059_021622c0(void) {}
void ActorUnkRMVW::func_ov059_02162360(void) {}
void ActorUnkRMVW::func_ov059_0216238c(void) {}
void ActorUnkRMVW::func_ov059_021623dc(void) {}

ActorUnkRMVW::~ActorUnkRMVW() {}
ActorProfileUnkRMVW::~ActorProfileUnkRMVW() {}
