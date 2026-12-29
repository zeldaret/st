#include "Actor/ActorUnkTMNA.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(ActorProfileUnkTMNA);

Actor* ActorProfileUnkTMNA::Create() {
    return new(HeapIndex_Actor) ActorUnkTMNA();
}

ActorProfileUnkTMNA::ActorProfileUnkTMNA() :
    ActorProfile_Derived1(ActorId_TMNA) {}

extern unk32 data_ov058_02153348;
extern G3d_AnimTag data_ov058_021555b4;
extern G3d_AnimTag data_ov058_021555fc;

ActorUnkTMNA::ActorUnkTMNA() :
    ActorKenzo_Base(&this->mUnk_24C, GET_PROFILE(ActorProfileUnkTMNA)->vfunc_04()),
    mUnk_24C(NNS_G3dGetMdl(GET_PROFILE(ActorProfileUnkTMNA)->vfunc_04()->mUnk_50)) {
    if (data_027e09a4->IsIcySpring()) {
        this->mUnk_0B8 = &data_ov058_021555b4;
    } else {
        this->mUnk_0B8 = &data_ov058_021555fc;
    }
    this->mUnk_15C = &data_ov058_02153348;
}

void ActorUnkTMNA::func_ov058_0214d9ec(void) {}
void ActorUnkTMNA::func_ov058_0214daa8(void) {}
void ActorUnkTMNA::func_ov058_0214dab4(void) {}
void ActorUnkTMNA::func_ov058_0214dad4(void) {}
void ActorUnkTMNA::func_ov058_0214db68(void) {}
void ActorUnkTMNA::func_ov058_0214dbc8(void) {}
void ActorUnkTMNA::func_ov058_0214dbe4(void) {}
void ActorUnkTMNA::func_ov058_0214dc88(void) {}
void ActorUnkTMNA::func_ov058_0214dca8(void) {}

ActorUnkTMNA::~ActorUnkTMNA() {}
ActorProfileUnkTMNA::~ActorProfileUnkTMNA() {}
