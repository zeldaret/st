//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkBMOC.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkBMOC);

Actor* ActorProfileUnkBMOC::Create() {
    return new(HeapIndex_Actor) ActorUnkBMOC();
}

ActorProfileUnkBMOC::ActorProfileUnkBMOC() :
    ActorProfile_Derived1(ActorId_BMOC) {}

ActorUnkBMOC::ActorUnkBMOC() {}

void ActorUnkBMOC::func_ov091_0216e72c(void) {}
void ActorUnkBMOC::func_ov091_0216e858(void) {}
void ActorUnkBMOC::func_ov091_0216e9a8(void) {}
void ActorUnkBMOC::func_ov091_0216ec60(void) {}
void ActorUnkBMOC::func_ov091_0216ece0(void) {}
void ActorUnkBMOC::func_ov091_0216edec(void) {}
void ActorUnkBMOC::func_ov091_0216ee1c(void) {}

ActorUnkBMOC::~ActorUnkBMOC() {}
ActorProfileUnkBMOC::~ActorProfileUnkBMOC() {}
