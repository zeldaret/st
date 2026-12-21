//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkNICO.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkNICO);

Actor* ActorProfileUnkNICO::Create() {
    return new(HeapIndex_Actor) ActorUnkNICO();
}

ActorProfileUnkNICO::ActorProfileUnkNICO() :
    ActorProfile_Derived1(ActorId_NICO) {}

ActorUnkNICO::ActorUnkNICO() {}

void ActorUnkNICO::func_ov062_0215851c(void) {}
void ActorUnkNICO::func_ov062_02158530(void) {}
void ActorUnkNICO::func_ov062_0215866c(void) {}
void ActorUnkNICO::func_ov062_02158690(void) {}
void ActorUnkNICO::func_ov062_021586bc(void) {}
void ActorUnkNICO::func_ov062_021586d8(void) {}

ActorUnkNICO::~ActorUnkNICO() {}
ActorProfileUnkNICO::~ActorProfileUnkNICO() {}
