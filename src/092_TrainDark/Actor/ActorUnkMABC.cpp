//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkMABC.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkMABC);

Actor* ActorProfileUnkMABC::Create() {
    return new(HeapIndex_Actor) ActorUnkMABC();
}

ActorProfileUnkMABC::ActorProfileUnkMABC() :
    ActorProfile_Derived1(ActorId_MABC) {}

ActorUnkMABC::ActorUnkMABC() {}

void ActorUnkMABC::func_ov092_02174670(void) {}
void ActorUnkMABC::func_ov092_02174730(void) {}
void ActorUnkMABC::func_ov092_02174798(void) {}
void ActorUnkMABC::func_ov092_021748b8(void) {}
void ActorUnkMABC::func_ov092_021748e4(void) {}
void ActorUnkMABC::func_ov092_02174ab4(void) {}
void ActorUnkMABC::func_ov092_02174be8(void) {}
void ActorUnkMABC::func_ov092_02174d9c(void) {}
void ActorUnkMABC::func_ov092_02174f18(void) {}
void ActorUnkMABC::func_ov092_02175134(void) {}

ActorUnkMABC::~ActorUnkMABC() {}
ActorProfileUnkMABC::~ActorProfileUnkMABC() {}
