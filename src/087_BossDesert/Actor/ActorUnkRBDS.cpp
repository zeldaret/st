//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRBDS.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRBDS);

Actor* ActorProfileUnkRBDS::Create() {
    return new(HeapIndex_Actor) ActorUnkRBDS();
}

ActorProfileUnkRBDS::ActorProfileUnkRBDS() :
    ActorProfile_Derived1(ActorId_RBDS) {}

ActorUnkRBDS::ActorUnkRBDS() {}

void ActorUnkRBDS::func_ov087_02161244(void) {}
void ActorUnkRBDS::func_ov087_021612b4(void) {}
void ActorUnkRBDS::func_ov087_021612b8(void) {}
void ActorUnkRBDS::func_ov087_021612cc(void) {}
void ActorUnkRBDS::func_ov087_021612e0(void) {}
void ActorUnkRBDS::func_ov087_021612ec(void) {}

ActorUnkRBDS::~ActorUnkRBDS() {}
ActorProfileUnkRBDS::~ActorProfileUnkRBDS() {}
