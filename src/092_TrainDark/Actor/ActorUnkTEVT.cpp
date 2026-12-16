//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkTEVT.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkTEVT);

Actor* ActorProfileUnkTEVT::Create() {
    return new(HeapIndex_Actor) ActorUnkTEVT();
}

ActorProfileUnkTEVT::ActorProfileUnkTEVT() :
    ActorProfile(ActorId_TEVT) {}

ActorUnkTEVT::ActorUnkTEVT() {}

void ActorUnkTEVT::func_ov092_02177df8(void) {}
void ActorUnkTEVT::func_ov092_02177fb4(void) {}
void ActorUnkTEVT::func_ov092_02178050(void) {}
void ActorUnkTEVT::func_ov092_02178054(void) {}
void ActorUnkTEVT::func_ov092_02178488(void) {}
void ActorUnkTEVT::func_ov092_02178498(void) {}

ActorUnkTEVT::~ActorUnkTEVT() {}
ActorProfileUnkTEVT::~ActorProfileUnkTEVT() {}
