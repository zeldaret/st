//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkDMET.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkDMET);

Actor* ActorProfileUnkDMET::Create() {
    return new(HeapIndex_Actor) ActorUnkDMET();
}

ActorProfileUnkDMET::ActorProfileUnkDMET() :
    ActorProfile_Derived1(ActorId_DMET) {}

ActorUnkDMET::ActorUnkDMET() {}

void ActorUnkDMET::func_ov088_0217205c(void) {}
void ActorUnkDMET::func_ov088_02172070(void) {}
void ActorUnkDMET::func_ov088_021720c4(void) {}
void ActorUnkDMET::func_ov088_021720d4(void) {}
void ActorUnkDMET::func_ov088_021720e8(void) {}
void ActorUnkDMET::func_ov088_021720fc(void) {}
void ActorUnkDMET::func_ov088_0217213c(void) {}
void ActorUnkDMET::func_ov088_0217218c(void) {}

ActorUnkDMET::~ActorUnkDMET() {}
ActorProfileUnkDMET::~ActorProfileUnkDMET() {}
