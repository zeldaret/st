//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkFBSC.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkFBSC);

Actor* ActorProfileUnkFBSC::Create() {
    return new(HeapIndex_Actor) ActorUnkFBSC();
}

ActorProfileUnkFBSC::ActorProfileUnkFBSC() :
    ActorProfile(ActorId_FBSC) {}

ActorUnkFBSC::ActorUnkFBSC() {}

void ActorUnkFBSC::func_ov058_0214aab8(void) {}
void ActorUnkFBSC::func_ov058_0214aacc(void) {}
void ActorUnkFBSC::func_ov058_0214ab04(void) {}
void ActorUnkFBSC::func_ov058_0214ab34(void) {}
void ActorUnkFBSC::func_ov058_0214ab68(void) {}
void ActorUnkFBSC::func_ov058_0214ab78(void) {}

ActorUnkFBSC::~ActorUnkFBSC() {}
ActorProfileUnkFBSC::~ActorProfileUnkFBSC() {}
