//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkYWIS.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkYWIS);

Actor* ActorProfileUnkYWIS::Create() {
    return new(HeapIndex_Actor) ActorUnkYWIS();
}

ActorProfileUnkYWIS::ActorProfileUnkYWIS() :
    ActorProfile(ActorId_YWIS) {}

ActorUnkYWIS::ActorUnkYWIS() {}

void ActorUnkYWIS::func_ov065_021597bc(void) {}
void ActorUnkYWIS::func_ov065_021597c4(void) {}
void ActorUnkYWIS::func_ov065_021597f4(void) {}
void ActorUnkYWIS::func_ov065_02159808(void) {}
void ActorUnkYWIS::func_ov065_02159810(void) {}

ActorUnkYWIS::~ActorUnkYWIS() {}
ActorProfileUnkYWIS::~ActorProfileUnkYWIS() {}
