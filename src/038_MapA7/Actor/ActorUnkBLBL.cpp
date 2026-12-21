//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkBLBL.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkBLBL);

Actor* ActorProfileUnkBLBL::Create() {
    return new(HeapIndex_Actor) ActorUnkBLBL();
}

ActorProfileUnkBLBL::ActorProfileUnkBLBL() :
    ActorProfile_Derived1(ActorId_BLBL) {}

ActorUnkBLBL::ActorUnkBLBL() {}

void ActorUnkBLBL::func_ov038_0211eadc(void) {}
void ActorUnkBLBL::func_ov038_0211eb0c(void) {}
void ActorUnkBLBL::func_ov038_0211eb14(void) {}
void ActorUnkBLBL::func_ov038_0211eb64(void) {}
void ActorUnkBLBL::func_ov038_0211eb90(void) {}
void ActorUnkBLBL::func_ov038_0211ebbc(void) {}

ActorUnkBLBL::~ActorUnkBLBL() {}
ActorProfileUnkBLBL::~ActorProfileUnkBLBL() {}
