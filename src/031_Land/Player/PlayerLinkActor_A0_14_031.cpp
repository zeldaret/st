#include "Player/PlayerLink.hpp"
#include "RefStruct.hpp"
#include "Unknown/UnkStruct_027e0208.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/math.h"
#include "nns/g3d/g3d.h"
#include "nns/g3d/sbc.h"

extern unk32 data_ov000_020aa394;

static const G3d_UnkTag1 data_ov031_02110770[] = {
    {0x01, "shB"},
    {0x00, "shA"},
};

PlayerLinkActor_A0_14::PlayerLinkActor_A0_14() :
    mUnk_04(NULL),
    mUnk_14(PlayerType_Link),
    mUnk_48(false) {
    this->func_ov031_020dd124();
}

void PlayerLinkActor_A0_14::func_ov031_020dd124() {
    UnkStruct_027e0ce0_1C* temp_r4 = data_027e0ce0->mUnk_1C;

    if (data_027e0ce0->mUnk_2C->GetInventory()->func_ov000_020a86a4() == 0x01) {
        this->mUnk_04.vfunc_08(temp_r4->func_ov000_0208ed30(0x00, 0x01, data_ov031_02110770[0].name));
    } else {
        this->mUnk_04.vfunc_08(temp_r4->func_ov000_0208ed30(0x00, 0x01, data_ov031_02110770[1].name));
    }
}

void PlayerLinkActor_A0_14::func_ov031_020dd1a4(bool param1, VecFx32* param2, UnkAngleStruct param3) {
    this->mUnk_14.mUnk_30 = param3.angle_s;

    if (param1) {
        this->mUnk_14.mUnk_0C.center.x = ROUND_FX32(SIN(param3.angle_s) * 0x19A);
        this->mUnk_14.mUnk_0C.center.y = FX_F32_TO_FX32(0.4f);
        this->mUnk_14.mUnk_0C.center.z = ROUND_FX32(COS(param3.angle_s) * 0x19A);

        VEC_Add(&this->mUnk_14.mUnk_0C.center, param2, &this->mUnk_14.mUnk_0C.center);
        this->mUnk_14.mUnk_0C.radius = FX_F32_TO_FX32(0.4f);

        data_027e09c0->func_ov000_0207e58c(this->mUnk_14.mUnk_04.Copy(), 0x0E, 0x00, &this->mUnk_14);
    }
}

void PlayerLinkActor_A0_14::vfunc_08() {
    if (this->mUnk_48) {
        s32 sp4 = 0x1C;
        PushGeometryCommand(0x14, &sp4, 0x01);
        func_ov000_0205accc();
    } else {
        s32 sp0 = 0x1A;
        PushGeometryCommand(0x14, &sp0, 0x01);
        func_ov000_0205accc();

        MtxFx33 sp8;
        MTX_RotZ33_(&sp8, SIN(DEG_TO_ANG(270)), COS(DEG_TO_ANG(270)));
        PushGeometryCommand(0x1A, &sp8, 0x09);
        PushGeometryCommand(0x1C, &data_ov000_020aa394, 0x03);
    }

    this->mUnk_04.vfunc_0C();
    PushGeometryCommand(0x17, &data_027e0208.mUnk_04C, 0x0C);
}

PlayerLinkActor_A0_14::~PlayerLinkActor_A0_14() {}
