//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMM1.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMM1);

Actor* ActorProfileUnkRMM1::Create() {
    return new(HeapIndex_Actor) ActorUnkRMM1();
}

ActorProfileUnkRMM1::ActorProfileUnkRMM1() :
    ActorProfile_Derived1(ActorId_RMM1) {}

ActorUnkRMM1::ActorUnkRMM1() {}

void ActorUnkRMM1::func_ov034_02119018(void) {}
void ActorUnkRMM1::func_ov034_02119090(void) {}
void ActorUnkRMM1::func_ov034_0211911c(void) {}
void ActorUnkRMM1::func_ov034_02119238(void) {}
void ActorUnkRMM1::func_ov034_02119278(void) {}

ActorUnkRMM1::~ActorUnkRMM1() {}
ActorProfileUnkRMM1::~ActorProfileUnkRMM1() {}
