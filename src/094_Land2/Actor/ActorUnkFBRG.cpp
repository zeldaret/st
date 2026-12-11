#include "Actor/ActorUnkFBRG.hpp"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

DECL_PROFILE(ActorProfileUnkFBRG);

extern const char* data_ov094_0217611c; // = "Fbridge"

Actor* ActorProfileUnkFBRG::Create() {
    return new(HeapIndex_2) ActorUnkFBRG();
}

ActorProfileUnkFBRG::ActorProfileUnkFBRG() :
    ActorProfile_ov094_02177984(ActorId_FBRG) {}

ActorUnkFBRG::ActorUnkFBRG() :
    mUnk_94(G3d_GetUnkPtr(GET_PROFILE(ActorProfileUnkFBRG)->mUnk_3C.mUnk_50, data_ov094_0217611c)),
    mUnk_F4(&mUnk_110, &mUnk_94, GET_PROFILE(ActorProfileUnkFBRG)->vfunc_04()),
    mUnk_110(&mUnk_130, NULL),
    mUnk_190() {}

void ActorUnkFBRG::func_ov094_0216df94(void) {}
bool ActorUnkFBRG::Init(unk32 param1) {}

void ActorUnkFBRG::Update(void) {
    mUnk_F4.vfunc_34();
}

void ActorUnkFBRG::vfunc_54(unk32 param1) {
    mUnk_130.mUnk_00[0x10] = param1;
}

void ActorUnkFBRG::vfunc_2C(unk32 param1) {
#pragma unused(param1)
    mUnk_94.func_01ffc6d4(mAngle, &mPos);
}

void ActorProfile_ov094_02177984::vfunc_18() {
    ActorProfile_Derived1::vfunc_18();
    mUnk_D8.vfunc_0C();
}

void ActorProfile_ov094_02177984::vfunc_10() {
    ActorProfile_Derived1::vfunc_10();
}

// ActorUnkFBRG::~ActorUnkFBRG() {}
// ActorProfileUnkFBRG::~ActorProfileUnkFBRG() {}
