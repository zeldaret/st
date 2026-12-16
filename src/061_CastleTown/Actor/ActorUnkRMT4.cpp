//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMT4.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMT4);

Actor* ActorProfileUnkRMT4::Create() {
    return new(HeapIndex_Actor) ActorUnkRMT4();
}

ActorProfileUnkRMT4::ActorProfileUnkRMT4() :
    ActorProfile_Derived1(ActorId_RMT4) {}

ActorUnkRMT4::ActorUnkRMT4() {}

void ActorUnkRMT4::func_ov061_021584f4(void) {}

ActorUnkRMT4::~ActorUnkRMT4() {}
ActorProfileUnkRMT4::~ActorProfileUnkRMT4() {}
