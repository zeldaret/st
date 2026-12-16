//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkRMDO.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkRMDO);

Actor* ActorProfileUnkRMDO::Create() {
    return new(HeapIndex_Actor) ActorUnkRMDO();
}

ActorProfileUnkRMDO::ActorProfileUnkRMDO() :
    ActorProfile(ActorId_RMDO) {}

ActorUnkRMDO::ActorUnkRMDO() {}

void ActorUnkRMDO::func_ov088_02171ab8(void) {}
void ActorUnkRMDO::func_ov088_02171ad8(void) {}
void ActorUnkRMDO::func_ov088_02171adc(void) {}
void ActorUnkRMDO::func_ov088_02171ae0(void) {}
void ActorUnkRMDO::func_ov088_02171af4(void) {}
void ActorUnkRMDO::func_ov088_02171af8(void) {}

ActorUnkRMDO::~ActorUnkRMDO() {}
ActorProfileUnkRMDO::~ActorProfileUnkRMDO() {}
