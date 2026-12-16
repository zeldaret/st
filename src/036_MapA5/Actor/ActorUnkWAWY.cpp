//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkWAWY.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkWAWY);

Actor* ActorProfileUnkWAWY::Create() {
    return new(HeapIndex_Actor) ActorUnkWAWY();
}

ActorProfileUnkWAWY::ActorProfileUnkWAWY() :
    ActorProfile_Derived1(ActorId_WAWY) {}

ActorUnkWAWY::ActorUnkWAWY() {}

void ActorUnkWAWY::func_ov036_0211b954(void) {}
void ActorUnkWAWY::func_ov036_0211b9bc(void) {}
void ActorUnkWAWY::func_ov036_0211b9e8(void) {}

ActorUnkWAWY::~ActorUnkWAWY() {}
ActorProfileUnkWAWY::~ActorProfileUnkWAWY() {}
