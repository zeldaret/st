//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkDMSS.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkDMSS);

Actor* ActorProfileUnkDMSS::Create() {
    return new(HeapIndex_Actor) ActorUnkDMSS();
}

ActorProfileUnkDMSS::ActorProfileUnkDMSS() :
    ActorProfile_Derived1(ActorId_DMSS) {}

ActorUnkDMSS::ActorUnkDMSS() {}

void ActorUnkDMSS::func_ov088_02171494(void) {}
void ActorUnkDMSS::func_ov088_021714a8(void) {}
void ActorUnkDMSS::func_ov088_021714fc(void) {}
void ActorUnkDMSS::func_ov088_0217150c(void) {}
void ActorUnkDMSS::func_ov088_02171520(void) {}
void ActorUnkDMSS::func_ov088_02171534(void) {}
void ActorUnkDMSS::func_ov088_021715c8(void) {}

ActorUnkDMSS::~ActorUnkDMSS() {}
ActorProfileUnkDMSS::~ActorProfileUnkDMSS() {}
