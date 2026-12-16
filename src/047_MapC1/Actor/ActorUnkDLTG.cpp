//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkDLTG.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkDLTG);

Actor* ActorProfileUnkDLTG::Create() {
    return new(HeapIndex_Actor) ActorUnkDLTG();
}

ActorProfileUnkDLTG::ActorProfileUnkDLTG() :
    ActorProfile(ActorId_DLTG) {}

ActorUnkDLTG::ActorUnkDLTG() {}

void ActorUnkDLTG::func_ov047_021357fc(void) {}
void ActorUnkDLTG::func_ov047_02135878(void) {}
void ActorUnkDLTG::func_ov047_021358a4(void) {}
void ActorUnkDLTG::func_ov047_021358c0(void) {}

ActorUnkDLTG::~ActorUnkDLTG() {}
ActorProfileUnkDLTG::~ActorProfileUnkDLTG() {}
