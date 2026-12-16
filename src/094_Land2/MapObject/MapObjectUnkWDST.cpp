#include "MapObject/MapObjectUnkWDST.hpp"
#include "Item/Item.hpp"
#include "MapObject/MapObjectProfile.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

DECL_PROFILE(MapObjectProfileUnkWDST);

MapObject* MapObjectProfileUnkWDST::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkWDST();
}

MapObjectProfileUnkWDST::MapObjectProfileUnkWDST() :
    MapObjectProfileUnkWDST_Base(MapObjectId_WDST) {
    mUnk_D4.mUnk_08 = 0x7007;
    VecFx32_Reset(&mUnk_D4.mUnk_0C);
    mUnk_D4.mUnk_18 = FX32_HALF;
    mUnk_D4.mUnk_1C = FX_F32_TO_FX32(1.2f);

    mUnk_06 = 1;
    mUnk_0C = 0x2000;
}

MapObjectUnkWDST::MapObjectUnkWDST() :
    mUnk_54(NNS_G3dGetMdl(GET_PROFILE_20_50(MapObjectProfileUnkWDST))),
    mUnk_B4(10),
    mUnk_BC(0),
    mUnk_BE(0),
    mUnk_C0(),
    mUnk_EC(5),
    mUnk_E4(0),
    mUnk_E8(0),
    mUnk_EE(0),
    mUnk_F0(0),
    mUnk_F4(4),
    mUnk_F8(0),
    mUnk_FC(0),
    mUnk_100(0),
    mUnk_104(0),
    mUnk_108(0),
    mUnk_10C(0),
    mUnk_10D(0),
    mUnk_10E(0),
    mUnk_10F(0),
    mUnk_110(-1),
    mUnk_114(-1),
    mUnk_118(0),
    mUnk_11C(0),
    mUnk_120(0),
    mUnk_124(0),
    mUnk_126(0),
    mUnk_128(),
    mUnk_150(0),
    mUnk_151(0),
    mUnk_154(),
    mUnk_160(-1),
    mUnk_15C(0),
    mUnk_164(0),
    mUnk_168(0),
    mUnk_16C(0) {}

bool MapObjectUnkWDST::Init(void) {}
void MapObjectUnkWDST::Setup(void) {}
void MapObjectUnkWDST::vfunc_08(void) {}
void MapObjectUnkWDST::func_ov094_02171fbc(void) {}
void MapObjectUnkWDST::func_ov094_02172030(void) {}

void MapObjectUnkWDST::func_ov094_02172290(void) {
    if (!data_027e09b8->func_01ffd420()) {
        if (this->mUnk_B8 != 2) {
            data_027e0d34->TryItemGive(this->mUnk_B8 + ItemId_PanFluteSong_101);
        }

        this->func_ov094_02172c94(5);
    }
}

void MapObjectUnkWDST::vfunc_0C(void) {
    this->vfunc_08();
}

void MapObjectUnkWDST::func_ov094_021722f4(void) {}

void MapObjectUnkWDST::func_ov094_021726a0(void) {
    mPos.y = mUnk_118;
}

void MapObjectUnkWDST::func_ov094_021726ac(void) {}
void MapObjectUnkWDST::func_ov094_021727d4(void) {}
void MapObjectUnkWDST::func_ov094_021728a4(void) {}
void MapObjectUnkWDST::func_ov094_02172930(void) {}
void MapObjectUnkWDST::vfunc4_00(void) {}
void MapObjectUnkWDST::vfunc4_04(void) {}

bool MapObjectUnkWDST::vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) {
#pragma unused(param1, param3)
    if (param2 == 4) {
        return true;
    }
    return true;
}

void MapObjectUnkWDST::vfunc2_00(void) {}
unk32 MapObjectUnkWDST::vfunc_28(PlayerType playerType, unk32 param2, unk32 param3) {}
void MapObjectUnkWDST::func_ov094_02172c94(unk32 param1) {}
void MapObjectUnkWDST::vfunc_14(unk32 param1) {}
void MapObjectUnkWDST::func_ov094_021731e4(void) {}
void MapObjectUnkWDST::func_ov094_02173464(void) {}
void MapObjectUnkWDST::func_ov094_02173494(void) {}
void MapObjectUnkWDST::func_ov094_021734d4(void) {}

void MapObjectUnkWDST::vfunc2_08(unk32 param1) {
    mUnk_10C = 1;
    mUnk_10D = 0;
    mUnk_10E = 0;
}

void MapObjectUnkWDST::vfunc_58(unk32 param1, unk32 param2) {
    mUnk_10D = 1;
}

void MapObjectUnkWDST::vfunc_5C(unk32 param1) {}
void MapObjectUnkWDST::vfunc_60() {}

void MapObjectUnkWDST::func_ov094_02173578(void) {
    this->func_ov094_02173620();
}

unk32 MapObjectUnkWDST::func_ov094_02173584(unk32 param1) {}

unk32 MapObjectUnkWDST::func_ov094_02173618(void) {
    return 0x2800; // FX 2.5f ?
}

void MapObjectUnkWDST::func_ov094_02173620(void) {}
void MapObjectUnkWDST::func_ov094_02173680(void) {}

void MapObjectUnkWDSTBase_4::vfunc4_08() {}
