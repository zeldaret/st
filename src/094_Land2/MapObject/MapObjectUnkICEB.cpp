#include "MapObject/MapObjectUnkICEB.hpp"
#include "Actor/ActorUnkPSWB.hpp"
#include "CommonFuncs.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"
#include "flags.h"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/types.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

extern UnkStruct_027e09c0_04 data_ov094_02179520;
extern UnkSystem7 data_ov094_021794f0;

DECL_PROFILE(MapObjectProfileUnkICEB);

MapObject* MapObjectProfileUnkICEB::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkICEB();
}

unk32 bssVar;

struct UnkStruct_data_ov094_021794ec {
    /* 00 */ PAD(0x00, 0x04);
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ PAD(0x10, 0x34);
    /* 34 */ void* mUnk_34;
    /* 38 */ PAD(0x38, 0x50);
    /* 50 */ u8 mUnk_50;
    /* 51 */
    /* 54 */ unk32 mUnk_54;
    /* 58 */ VecFx32 mUnk_58;
    /* 64 */ VecFx32 mUnk_64;
};
UnkStruct_data_ov094_021794ec data_ov094_021794ec;

MapObjectProfileUnkICEB::MapObjectProfileUnkICEB() :
    MapObjectProfile_Derived2(MapObjectId_ICEB, MapObjectId_ICEB) {
    mUnk_06 = -1;
    UNSET_FLAG2(mUnk_1E, 0);
    mUnk_D4.mUnk_08 = 0x40700c;
    VecFx32_Init(0, 0, 0, &mUnk_D4.mUnk_0C);
    VecFx32_Init(FX32_HALF, 0x29, FX32_HALF, &mUnk_D4.mUnk_18);
    SET_FLAG2(mUnk_D4.mUnk_04, 0);

    unk32 flag = 0x40400c;
    for (unk32 loop = 0; loop < 9; loop++) {
        if (loop != 2) {
            UNSET_FLAG2(flag, loop + 0x16);
            SET_FLAG2(flag, loop + 0x16);
        }
    }
    data_ov094_021794ec.mUnk_54 = flag;

    VecFx32_Init(0xFFFFFC00, 0xFFFFF000, 0xFFFFFC00, &data_ov094_021794ec.mUnk_58);
    VecFx32_Init(FX_F32_TO_FX32(0.25f), FX32_ONE, FX_F32_TO_FX32(0.25f), &data_ov094_021794ec.mUnk_64);

    UNSET_FLAG2(data_ov094_021794ec.mUnk_50, 0);

    fx32 vals[8];
    vals[2] = (fx32) 0xFFFFFC00;
    vals[3] = (fx32) 0xFFFFF000;
    vals[4] = (fx32) 0xFFFFFC00;
    vals[5] = -FX32_HALF;
    vals[6] = FX32_ONE;
    vals[7] = -FX32_HALF;

    unk32 var = 0x7000;
    var &= ~0x1F;
    var &= ~0x7000;
    func_ov000_0207f4fc(&bssVar, &vals[2], var | 0x100, 1);
    data_ov094_021794ec.mUnk_34 = &bssVar;
}

MapObjectUnkICEB::MapObjectUnkICEB() :
    mUnk_40(0),
    mUnk_44(NNS_G3dGetMdl(GET_PROFILE_20_50(MapObjectProfileUnkICEB)), true),
    mUnk_50(0),
    mUnk_52(0),
    mUnk_54(0),
    mUnk_56(0),
    mUnk_58(0x1000),
    mUnk_5A(0),
    mUnk_5B(0),
    mUnk_6C(-1),
    mUnk_6D(-1) {
    for (int loop = 0; loop < 4; loop++) {
        mUnk_5C[loop] = 0;
    }

    data_ov094_02179520.func_ov000_0207f4d4();
    data_ov094_021794ec.mUnk_08 = 0x86F;
    data_ov094_021794ec.mUnk_0C = 4;
    data_ov094_021794ec.mUnk_04 = 0;
    data_ov094_021794f0.func_ov000_020a0334();
}

void MapObjectUnkICEB::func_ov094_02173c10(void) {}
void MapObjectUnkICEB::func_ov094_02173c40(void) {}
void MapObjectUnkICEB::func_ov094_02173d34(void) {}
void MapObjectUnkICEB::func_ov094_0217425c(void) {}
void MapObjectUnkICEB::func_ov094_021742d8(void) {}
void MapObjectUnkICEB::func_ov094_02174360(void) {}
void MapObjectUnkICEB::func_ov094_0217448c(void) {}
void MapObjectUnkICEB::func_ov094_0217460c(void) {}
void MapObjectUnkICEB::func_ov094_02174694(void) {}
void MapObjectUnkICEB::func_ov094_021746ac(void) {}
void MapObjectUnkICEB::func_ov094_021746cc(void) {}
void MapObjectUnkICEB::func_ov094_02174870(void) {}
void MapObjectUnkICEB::func_ov094_02174888(void) {}

MapObjectUnkICEB::~MapObjectUnkICEB() {}
MapObjectProfileUnkICEB::~MapObjectProfileUnkICEB() {}
