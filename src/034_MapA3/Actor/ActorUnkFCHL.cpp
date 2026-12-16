//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkFCHL.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkFCHL);

Actor* ActorProfileUnkFCHL::Create() {
    return new(HeapIndex_Actor) ActorUnkFCHL();
}

ActorProfileUnkFCHL::ActorProfileUnkFCHL() :
    ActorProfile_Derived1(ActorId_FCHL) {}

ActorUnkFCHL::ActorUnkFCHL() {}

void ActorUnkFCHL::func_ov034_02119ff0(void) {}
void ActorUnkFCHL::func_ov034_0211a004(void) {}
void ActorUnkFCHL::func_ov034_0211a208(void) {}
void ActorUnkFCHL::func_ov034_0211a21c(void) {}
void ActorUnkFCHL::func_ov034_0211a288(void) {}

ActorUnkFCHL::~ActorUnkFCHL() {}
ActorProfileUnkFCHL::~ActorProfileUnkFCHL() {}
