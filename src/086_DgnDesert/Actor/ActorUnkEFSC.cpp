//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkEFSC.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkEFSC);

Actor* ActorProfileUnkEFSC::Create() {
    return new(HeapIndex_Actor) ActorUnkEFSC();
}

ActorProfileUnkEFSC::ActorProfileUnkEFSC() :
    ActorProfile_Derived1(ActorId_EFSC) {}

ActorUnkEFSC::ActorUnkEFSC() {}

void ActorUnkEFSC::func_ov086_0215b85c(void) {}
void ActorUnkEFSC::func_ov086_0215b96c(void) {}
void ActorUnkEFSC::func_ov086_0215b9d4(void) {}
void ActorUnkEFSC::func_ov086_0215ba40(void) {}
void ActorUnkEFSC::func_ov086_0215ba54(void) {}
void ActorUnkEFSC::func_ov086_0215bb04(void) {}

ActorUnkEFSC::~ActorUnkEFSC() {}
ActorProfileUnkEFSC::~ActorProfileUnkEFSC() {}
