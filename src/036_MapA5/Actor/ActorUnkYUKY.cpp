//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkYUKY.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkYUKY);

Actor* ActorProfileUnkYUKY::Create() {
    return new(HeapIndex_Actor) ActorUnkYUKY();
}

ActorProfileUnkYUKY::ActorProfileUnkYUKY() :
    ActorProfile_Derived1(ActorId_YUKY) {}

ActorUnkYUKY::ActorUnkYUKY() {}

void ActorUnkYUKY::func_ov036_0211b668(void) {}
void ActorUnkYUKY::func_ov036_0211b6cc(void) {}
void ActorUnkYUKY::func_ov036_0211b6f8(void) {}

ActorUnkYUKY::~ActorUnkYUKY() {}
ActorProfileUnkYUKY::~ActorProfileUnkYUKY() {}
