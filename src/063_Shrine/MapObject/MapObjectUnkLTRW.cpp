#include "MapObject/MapObjectUnkLTRW.hpp"
#include "Actor/ActorItemWhip.hpp"
#include "Actor/Actor_Derived1.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "MapObject/MapObject.hpp"
#include "MapObject/MapObjectProfile.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "flags.h"
#include "nitro/fx.h"
#include "nitro/math.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

// Overlay 31

struct UnkStruct_data_ov063_021639c4 {
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ VecFx32 vec;

    UnkStruct_data_ov063_021639c4(unk32 param) {
        mUnk_08 = param;
        mUnk_04 = param + 4;
        mUnk_00 = param + 7;
        VecFx32_Init(0, 0, 0, &vec);
    }
};

const UnkStruct_data_ov063_021639c4 data_ov063_021639c4(0x10002);

DECL_PROFILE(MapObjectProfileUnkLTRW);

MapObject* MapObjectProfileUnkLTRW::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkLTRW();
}

MapObjectProfileUnkLTRW::MapObjectProfileUnkLTRW() :
    MapObjectProfileUnkLTRW_Base(MapObjectId_LTRW, MapObjectId_LTRW) {
    mUnk_D4.mUnk_08 = 0x04007007;
    VecFx32_Init(data_ov063_021639c4.vec.x - FX_F32_TO_FX32(.6f), data_ov063_021639c4.vec.y,
                 data_ov063_021639c4.vec.z - FX_F32_TO_FX32(.4f), &mUnk_D4.mUnk_0C);
    VecFx32_Init(data_ov063_021639c4.vec.x + FX_F32_TO_FX32(.6f), data_ov063_021639c4.vec.y + FX_F32_TO_FX32(1.2f),
                 data_ov063_021639c4.vec.z + FX_F32_TO_FX32(.4f), &mUnk_D4.mUnk_18);
    mUnk_06 = 1;
    mUnk_0C = 0x1333;
}

MapObjectUnkLTRW::MapObjectUnkLTRW() :
    mUnk_40(NNS_G3dGetMdl(GET_PROFILE_20_50(MapObjectProfileUnkLTRW))),
    mUnk_A0(1),
    mUnk_A4(0, 0),
    mUnk_A8() {}

bool MapObjectUnkLTRW::Init() {
    mPos.x -= FX_F32_TO_FX32(.5f);
    mPos.z -= FX_F32_TO_FX32(.5f);
    mUnk_10 = GET_PROFILE_D4(MapObjectProfileUnkLTRW);
    SET_FLAG(mFlags, MapObjFlag_9);
    mUnk_18[0]       = 0x10;
    mUnk_A8.mUnk_04h = mUnk_20.mUnk_08[0];
    mUnk_A8.mUnk_06  = mUnk_20.mUnk_0A[0];
    this->func_ov063_02160d18(0);
    return true;
}

void MapObjectUnkLTRW::vfunc_08() {
    this->mUnk_A4.Update();
}

void MapObjectUnkLTRW::vfunc_14(unk32 param1) {
    mUnk_40.vfunc_18(&mPos);
}

bool MapObjectUnkLTRW::vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) {
    if (param2 == 0xD) {
        ActorItemWhip::func_ov031_020e0f30(param1);
        return false;
    }
    return true;
}

unk32 MapObjectUnkLTRW::vfunc_28(PlayerType playerType, unk32 param2, unk32 param3) {
    unk16* plocal_60;
    unk16 local_60;
    plocal_60 = (unk16*) &local_60;

    MapObject::func_ov000_0209d22c(plocal_60, this, playerType);

    unk16 angle = plocal_60[0];

    ActorUnk_vfunc_B0 varActor = ActorUnk_vfunc_B0();

    if ((angle <= DEG_TO_ANG(90)) && (angle >= -DEG_TO_ANG(90))) {
        varActor.mUnk_0C = mUnk_20.mUnk_10;
        varActor.mUnk_14 = 2;
        varActor.mUnk_28 = (uintptr_t) this;
        varActor.mUnk_32 = 3;
        VecFx32_Copy(&mPos, &varActor.mUnk_34);
        varActor.mUnk_04 = &mUnk_A8;
    } else {
        varActor.mUnk_0C = data_ov063_021639c4.mUnk_08;
        varActor.mUnk_14 = 0;
    }

    data_027e09b8->func_ov000_02073470(&varActor, 0);
    return 0;
}

void MapObjectUnkLTRW::func_ov063_02160d18(unk32 param1) {
    this->mUnk_A0 = param1;
    this->mUnk_A4.Reset();
}

void UnkStruct_ov063_021639e4::vfunc2_04() {
    gpCourseManager->func_ov000_02081d7c(mUnk_06, mUnk_04h, 1);
}
