//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkQKTG.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkQKTG);

Actor* ActorProfileUnkQKTG::Create() {
    return new(HeapIndex_Actor) ActorUnkQKTG();
}

ActorProfileUnkQKTG::ActorProfileUnkQKTG() :
    ActorProfile(ActorId_QKTG) {}

ActorUnkQKTG::ActorUnkQKTG() {}

void ActorUnkQKTG::func_ov086_0215dd28(void) {}
void ActorUnkQKTG::func_ov086_0215dd68(void) {}
void ActorUnkQKTG::func_ov086_0215de08(void) {}
void ActorUnkQKTG::func_ov086_0215de1c(void) {}

ActorUnkQKTG::~ActorUnkQKTG() {}
ActorProfileUnkQKTG::~ActorProfileUnkQKTG() {}
