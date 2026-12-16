//! TODO: This file was generated automatically and might contain errors

#include "Actor/ActorUnkKGDB.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkKGDB);

Actor* ActorProfileUnkKGDB::Create() {
    return new(HeapIndex_Actor) ActorUnkKGDB();
}

ActorProfileUnkKGDB::ActorProfileUnkKGDB() :
    ActorProfile_Derived1(ActorId_KGDB) {}

ActorUnkKGDB::ActorUnkKGDB() {}

void ActorUnkKGDB::func_ov041_0212375c(void) {}
void ActorUnkKGDB::func_ov041_02123770(void) {}
void ActorUnkKGDB::func_ov041_021237e4(void) {}
void ActorUnkKGDB::func_ov041_0212382c(void) {}
void ActorUnkKGDB::func_ov041_02123a2c(void) {}

ActorUnkKGDB::~ActorUnkKGDB() {}
ActorProfileUnkKGDB::~ActorProfileUnkKGDB() {}
