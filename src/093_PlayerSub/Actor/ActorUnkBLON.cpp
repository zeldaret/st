//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkBLON.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkBLON);

Actor* ActorProfileUnkBLON::Create() {
    return new(HeapIndex_Actor) ActorUnkBLON();
}

ActorProfileUnkBLON::ActorProfileUnkBLON() :
    ActorProfile(ActorId_BLON) {}

ActorUnkBLON::ActorUnkBLON() {}

void ActorUnkBLON::func_ov093_02177618(void) {}
void ActorUnkBLON::func_ov093_02177640(void) {}
void ActorUnkBLON::func_ov093_021776ec(void) {}
void ActorUnkBLON::func_ov093_02177700(void) {}
void ActorUnkBLON::func_ov093_02177724(void) {}
void ActorUnkBLON::func_ov093_021778c4(void) {}

ActorUnkBLON::~ActorUnkBLON() {}
ActorProfileUnkBLON::~ActorProfileUnkBLON() {}
