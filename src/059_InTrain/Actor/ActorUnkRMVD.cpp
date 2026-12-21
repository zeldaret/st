//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMVD.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMVD);

Actor* ActorProfileUnkRMVD::Create() {
    return new(HeapIndex_Actor) ActorUnkRMVD();
}

ActorProfileUnkRMVD::ActorProfileUnkRMVD() :
    ActorProfile_Derived1(ActorId_RMVD) {}

ActorUnkRMVD::ActorUnkRMVD() {}

void ActorUnkRMVD::func_ov059_02162830(void) {}
void ActorUnkRMVD::func_ov059_021628d0(void) {}
void ActorUnkRMVD::func_ov059_021628fc(void) {}
void ActorUnkRMVD::func_ov059_0216294c(void) {}

ActorUnkRMVD::~ActorUnkRMVD() {}
ActorProfileUnkRMVD::~ActorProfileUnkRMVD() {}
