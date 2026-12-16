//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkDMMS.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkDMMS);

Actor* ActorProfileUnkDMMS::Create() {
    return new(HeapIndex_Actor) ActorUnkDMMS();
}

ActorProfileUnkDMMS::ActorProfileUnkDMMS() :
    ActorProfile_Derived1(ActorId_DMMS) {}

ActorUnkDMMS::ActorUnkDMMS() {}

void ActorUnkDMMS::func_ov088_02171c28(void) {}
void ActorUnkDMMS::func_ov088_02171c7c(void) {}
void ActorUnkDMMS::func_ov088_02171c8c(void) {}
void ActorUnkDMMS::func_ov088_02171ca0(void) {}
void ActorUnkDMMS::func_ov088_02171cb4(void) {}

ActorUnkDMMS::~ActorUnkDMMS() {}
ActorProfileUnkDMMS::~ActorProfileUnkDMMS() {}
