//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkDKCL.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkDKCL);

Actor* ActorProfileUnkDKCL::Create() {
    return new(HeapIndex_Actor) ActorUnkDKCL();
}

ActorProfileUnkDKCL::ActorProfileUnkDKCL() :
    ActorProfile_Derived1(ActorId_DKCL) {}

ActorUnkDKCL::ActorUnkDKCL() {}

void ActorUnkDKCL::func_ov026_02104fcc(void) {}
void ActorUnkDKCL::func_ov026_02104fd4(void) {}
void ActorUnkDKCL::func_ov026_02105000(void) {}
void ActorUnkDKCL::func_ov026_02105014(void) {}
void ActorUnkDKCL::func_ov026_0210501c(void) {}

ActorUnkDKCL::~ActorUnkDKCL() {}
ActorProfileUnkDKCL::~ActorProfileUnkDKCL() {}
