//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkEFRP.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkEFRP);

Actor* ActorProfileUnkEFRP::Create() {
    return new(HeapIndex_Actor) ActorUnkEFRP();
}

ActorProfileUnkEFRP::ActorProfileUnkEFRP() :
    ActorProfile_Derived1(ActorId_EFRP) {}

ActorUnkEFRP::ActorUnkEFRP() {}

void ActorUnkEFRP::func_ov098_02181910(void) {}
void ActorUnkEFRP::func_ov098_02181a30(void) {}
void ActorUnkEFRP::func_ov098_02181acc(void) {}
void ActorUnkEFRP::func_ov098_02181b1c(void) {}
void ActorUnkEFRP::func_ov098_02181b30(void) {}
void ActorUnkEFRP::func_ov098_02181b88(void) {}
void ActorUnkEFRP::func_ov098_02181ba4(void) {}

ActorUnkEFRP::~ActorUnkEFRP() {}
ActorProfileUnkEFRP::~ActorProfileUnkEFRP() {}
