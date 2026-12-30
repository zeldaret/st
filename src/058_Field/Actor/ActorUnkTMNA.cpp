#include "Actor/ActorUnkTMNA.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"

static ActorUnkTMNA_Unk data_ov058_unk = ActorUnkTMNA_Unk();

DECL_PROFILE(ActorProfileUnkTMNA);

Actor* ActorProfileUnkTMNA::Create() {
    return new(HeapIndex_Actor) ActorUnkTMNA();
}

ActorProfileUnkTMNA::ActorProfileUnkTMNA() :
    ActorProfile_Derived1(ActorId_TMNA) {
    this->mUnk_04.Init(FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.5f), FX_F32_TO_FX32(0.0f), 0x99A);
    this->mUnk_1C = 0x1333;
    this->mUnk_1A = 0x1CCD;
    this->mUnk_18 = 0x0;
    this->mUnk_1E |= 0x1;
}

extern unk32 data_ov058_02153348;
#if IS_JP
static G3d_AnimTag data_ov058_021555fc[] = {
    {.index = 0, .name = "wait"},
    {.index = 1, .name = "walk"},
    {.index = 2, .name = "talk_field"},
};
static G3d_AnimTag data_ov058_021555b4[] = {
    {.index = 0, .name = "wait"},
    {.index = 1, .name = "walk"},
    {.index = 2, .name = "talk"},
};
#else
static G3d_AnimTag data_ov058_021555b4[] = {
    {.index = 0, .name = "wait"},
    {.index = 1, .name = "walk"},
    {.index = 2, .name = "talk"},
};
static G3d_AnimTag data_ov058_021555fc[] = {
    {.index = 0, .name = "wait"},
    {.index = 1, .name = "walk"},
    {.index = 2, .name = "talk_field"},
};
#endif

ActorUnkTMNA::ActorUnkTMNA() :
    ActorKenzo_Base(&this->mUnk_24C, GET_PROFILE(ActorProfileUnkTMNA)->vfunc_04()),
    mUnk_24C(NNS_G3dGetMdl(GET_PROFILE(ActorProfileUnkTMNA)->vfunc_04()->mUnk_50)) {
    if (data_027e09a4->IsIcySpring()) {
        this->mUnk_0B8 = data_ov058_021555b4;
    } else {
        this->mUnk_0B8 = data_ov058_021555fc;
    }
    this->mUnk_15C = &data_ov058_02153348;
}

static inline AdventureFlag GetFerrusBoardFlag() {
    if (data_027e09b8->HasAdventureFlag(AdventureFlag_GotFerrusToOutsetVillage)) {
        return AdventureFlag_FerrusBoardsTrainToMarineTemple;
    }

    return AdventureFlag_FerrusBoardsTrainToOutset;
}

void ActorUnkTMNA::Setup() {
    if (!GET_FLAG(this->mFlags, ActorFlag_Alive)) {
        return;
    }
    this->Actor::GetActorId();

    AdventureFlag_Half flag = GetFerrusBoardFlag();

    if (data_027e09b8->HasAdventureFlag(flag) && this->Actor_Derived1::func_ov000_020a8db0()) {
        if (!(this->mUnk_5C.mUnk_18[0] != 0x3 || flag != this->mUnk_5C.mUnk_1A[0]) && !gpPassengerManager->CanCompleteTrip()) {
            func_ov040_0212bab4(flag);
            UNSET_FLAG(this->mFlags, ActorFlag_Alive);
        }
    }

    this->Actor_Derived1::Setup();
}

void ActorUnkTMNA::Update() {
    this->ActorCharacter::Update();
}

unk32 ActorUnkTMNA::vfunc_7C(unk32 param1) {
    unk32 param = 0x0;
    if (param1 == 0x1) {
        param = 0x1;
    }
    return data_ov058_unk.func_ov058_02152c14(param);
}

// non-matching : use guard variable instead of data_ov058_unk
s16 ActorUnkTMNA::vfunc_80(unk32 param1, unk32 param2, unk32 param3) {
#pragma unused(param3)
    unk32 params = (u16) ((u8) (param1 + 1) | param2 << 8);
    if (params != 0x201) {
        if (params == 0x301) {
            PassengerManager* passengerManager = gpPassengerManager;
            if (passengerManager->CanCompleteTrip()) {
                return 0x1;
            }
            return passengerManager->IsCaughtByPirates() ? (s16) 0x2 : (s16) 0x0;
        }
    } else {
        s16 retValue = data_ov058_unk.mUnk_10;
        if (retValue == 0x2) {
            retValue = 0x0;
        }
        return retValue;
    }

    return 0x0;
}

bool ActorUnkTMNA::vfunc_9C() {
    ActorId actorId;
    PassengerManager* passengerManager = gpPassengerManager;
    if (!data_027e09b8->HasAdventureFlag(AdventureFlag_GotFerrusToOutsetVillage)) {
        actorId = this->Actor::GetActorId();
    } else {
        actorId = ActorId_TMNP;
    }

    UnkStruct_ov040_0212be1c unk;
    passengerManager->TryBoardTrain(actorId, func_ov040_0212be1c(actorId, &unk), unk.mUnk_00);

    return true;
}

unk32 ActorUnkTMNA::vfunc_A0() {
    gpPassengerManager->TryResetAtDestination();
    return 0x1;
}

bool ActorUnkTMNA::vfunc_5C(unk32 param1, unk32 param2) {
    bool superRet = this->Actor_Derived1::vfunc_5C(param1, param2);

    if (superRet) {
        if (this->mUnk_5C.mParams[2] == 0x1 ||
            (this->mUnk_5C.mParams[2] == 0x0 && this->Actor_Derived1::func_ov000_020a8dd0())) {
            UNSET_FLAG(this->mFlags, ActorFlag_Alive);
        }
    }

    return superRet;
}

#if IS_JP
// non-matching
void ActorUnkTMNA::vfunc_110() {
    bool execLoop = data_027e09a4->IsAbodaVillage() && data_027e09a4->func_ov000_02070560()->roomIndex == 0xB;

    if (execLoop) {
        if (this->mUnk_15C == NULL) {
            return;
        }
        if (this->mUnk_094.mUnk_0C->vfunc_30() != 0x1) {
            return;
        }

        for (int idx = 0; idx < 2; ++idx) {
            if (this->mUnk_094.mUnk_0C->vfunc_28()->func_02015080(this->mUnk_15C[idx])) {
                ActorId id      = this->GetActorId();
                unk32 lastParam = idx == 0 ? 1 : 0;
                data_027e09a8->func_ov000_02071934(0x7, &this->mPos, id, lastParam);
                return;
            }
        }

        return;
    }

    this->ActorCharacter::vfunc_110();
}
#endif
