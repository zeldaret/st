//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRBFR.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRBFR);

Actor* ActorProfileUnkRBFR::Create() {
    return new(HeapIndex_Actor) ActorUnkRBFR();
}

ActorProfileUnkRBFR::ActorProfileUnkRBFR() :
    ActorProfile_Derived1(ActorId_RBFR) {}

ActorUnkRBFR::ActorUnkRBFR() {}

void ActorUnkRBFR::func_ov078_0215ce24(void) {}
void ActorUnkRBFR::func_ov078_0215ce38(void) {}
void ActorUnkRBFR::func_ov078_0215ced0(void) {}
void ActorUnkRBFR::func_ov078_0215cee8(void) {}
void ActorUnkRBFR::func_ov078_0215cefc(void) {}
void ActorUnkRBFR::func_ov078_0215cf7c(void) {}

ActorUnkRBFR::~ActorUnkRBFR() {}
ActorProfileUnkRBFR::~ActorProfileUnkRBFR() {}
