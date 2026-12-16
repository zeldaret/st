//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkMOCT.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkMOCT);

Actor* ActorProfileUnkMOCT::Create() {
    return new(HeapIndex_Actor) ActorUnkMOCT();
}

ActorProfileUnkMOCT::ActorProfileUnkMOCT() :
    ActorProfile(ActorId_MOCT) {}

ActorUnkMOCT::ActorUnkMOCT() {}

void ActorUnkMOCT::func_ov062_0215a588(void) {}
void ActorUnkMOCT::func_ov062_0215a590(void) {}
void ActorUnkMOCT::func_ov062_0215a5cc(void) {}
void ActorUnkMOCT::func_ov062_0215a634(void) {}
void ActorUnkMOCT::func_ov062_0215a670(void) {}

ActorUnkMOCT::~ActorUnkMOCT() {}
ActorProfileUnkMOCT::~ActorProfileUnkMOCT() {}
