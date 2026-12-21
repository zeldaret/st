//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkTFAT.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkTFAT);

Actor* ActorProfileUnkTFAT::Create() {
    return new(HeapIndex_Actor) ActorUnkTFAT();
}

ActorProfileUnkTFAT::ActorProfileUnkTFAT() :
    ActorProfile(ActorId_TFAT) {}

ActorUnkTFAT::ActorUnkTFAT() {}

void ActorUnkTFAT::func_ov026_02116668(void) {}
void ActorUnkTFAT::func_ov026_0211667c(void) {}
void ActorUnkTFAT::func_ov026_02116680(void) {}
void ActorUnkTFAT::func_ov026_0211670c(void) {}
void ActorUnkTFAT::func_ov026_02116720(void) {}
void ActorUnkTFAT::func_ov026_02116728(void) {}

ActorUnkTFAT::~ActorUnkTFAT() {}
ActorProfileUnkTFAT::~ActorProfileUnkTFAT() {}
