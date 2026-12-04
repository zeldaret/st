#include "Actor/ActorItemTornado.hpp"
#include "Actor/ActorManager.hpp"
#include "Item/ItemManager.hpp"
#include "nitro/math.h"

static const unk16 data_ov031_021109e4[] = {0x06, 0x0E, 0x16};

struct UnkStruct_ov031_021109ea {
    /* 00 */ s16 unk_00;
    /* 02 */ s16 unk_02;
    /* 04 */ s16 unk_04;
    /* 06 */ s16 unk_06;
    /* 08 */
};

static const UnkStruct_ov031_021109ea data_ov031_021109ea[] = {
    {0x0800, 0x0333, 0x0CCD, 0x0800},
    {0x1333, 0x0E66, 0x1800, 0x1333},
};

void UnkStruct_ItemManager_20_00_08::func_ov031_020e0fa8() {
    this->mUnk_00 = 0x1000;
    this->mUnk_04 = 0x800;
    this->mUnk_08 = 0;
    this->mUnk_09 = false;
    this->mUnk_0A = 0;
    this->mUnk_0C = 0;
    this->mUnk_10 = 0;
    this->mUnk_12 = 0;
}

void UnkStruct_ItemManager_20_00_08::func_ov031_020e0fd8(u32 param1) {
    switch (param1) {
        case 0:
            this->func_ov031_020e0fa8();
            return;
        case 3:
            this->mUnk_04 = data_ov031_021109ea[this->mUnk_08].unk_06;
            break;
        case 1:
        case 2:
        default:
            break;
    }

    this->mUnk_0A = param1;
    this->mUnk_0C = 0;
}

fx32 UnkStruct_ItemManager_20_00_08::func_ov031_020e1028() {
    fx32 value = ROUND_FX32(SIN(this->mUnk_12) * this->mUnk_04);

    switch (this->mUnk_0A) {
        case 1:
            this->mUnk_12 += 0x1555;
            break;
        case 3:
            this->mUnk_12 -= 0x1555;
            break;
        default:
            break;
    }

    return ROUND_FX32(SIN(this->mUnk_12) * this->mUnk_04) - value;
}

bool UnkStruct_ItemManager_20_00_08::func_ov031_020e10ac(RefStruct param1, unk32 param2, unk32 param3) {
    if (this->mUnk_0A == 0) {
        ActorItemTornado* pActor = (ActorItemTornado*) gpActorManager->func_01fff3b4(param1);

        if (pActor != NULL && pActor->GetActorId() == ActorId_ItemTornado && pActor->func_ov031_020e62c0()) {
            this->mUnk_08 = param3;
            this->mUnk_10 = data_ov031_021109e4[param2];
            this->func_ov031_020e0fd8(0x01);
            return true;
        }
    }

    return false;
}

// https://decomp.me/scratch/HJk1g
unk32 UnkStruct_ItemManager_20_00_08::func_ov031_020e1154(RefStruct param1, const VecFx32* param2, VecFx32* param3) {
    s32 var_r4;
    ActorItemTornado* pActor;

    param3->x = 0;
    param3->y = 0;
    param3->z = 0;

    this->mUnk_0C++;

    switch (this->mUnk_0A) {
        case 1:
        case 2:
        case 3:
            pActor = (ActorItemTornado*) gpActorManager->func_01fff3b4(param1);

            if (pActor == NULL) {
                this->func_ov031_020e0fd8(0);
                var_r4 = 2;
            } else {
                param3->x = pActor->mVel.x;
                param3->y = pActor->mVel.y;
                param3->z = pActor->mVel.z;

                switch (this->mUnk_0A) {
                    case 1:
                    case 2: {
                        fx32 x = pActor->mPos.x - param2->x;
                        fx32 z = pActor->mPos.z - param2->z;

                        VecFx32 sp0;
                        sp0.x = x;
                        sp0.y = 0;
                        sp0.z = z;

                        if (this->mUnk_0A == 1 && this->mUnk_0C == 1) {
                            if (ABS2(param3->x) >= ABS2(param3->z)) {
                                if (sp0.x != 0 && param3->x != 0) {
                                    this->mUnk_10 += ROUND_FX32(FX_Div(sp0.x, -param3->x));
                                }
                            } else {
                                if (sp0.z != 0 && param3->z != 0) {
                                    this->mUnk_10 += ROUND_FX32(FX_Div(sp0.z, -param3->z));
                                }
                            }

                            fx32 var_r0_3 = VEC_Mag(&sp0);
                            if (var_r0_3 < 0x1000) {
                                var_r0_3 = 0x1000;
                            }
                            this->mUnk_00 = var_r0_3;

                            fx32 hi       = data_ov031_021109ea[this->mUnk_08].unk_04;
                            fx32 lo       = data_ov031_021109ea[this->mUnk_08].unk_02;
                            fx32 var_r1_2 = pActor->mPos.y - param2->y + data_ov031_021109ea[this->mUnk_08].unk_00;

                            if (var_r1_2 > hi) {
                                var_r1_2 = hi;
                            } else if (var_r1_2 < lo) {
                                var_r1_2 = lo;
                            }

                            this->mUnk_04 = var_r1_2;
                        }

                        if (!(sp0.x == 0 && sp0.z == 0 ? TRUE : FALSE)) {
                            func_01ff97c8(&sp0, 0x266);
                            param3->x += sp0.x;
                            param3->z += sp0.z;
                        }
                        break;
                    }
                    default:
                        break;
                }

                switch (this->mUnk_0A) {
                    case 1:
                        param3->y = this->func_ov031_020e1028();

                        if (this->mUnk_0C >= 3) {
                            this->func_ov031_020e0fd8(2);
                        }
                        break;
                    case 2:
                        if (this->mUnk_0C >= this->mUnk_10) {
                            pActor->func_ov031_020e6314(5);
                            this->func_ov031_020e0fd8(3);
                        } else if (func_01ff9258(pActor->mPos.x - param2->x, pActor->mPos.z - param2->z) >= this->mUnk_00) {
                            pActor->func_ov031_020e6314(5);
                            this->func_ov031_020e0fd8(3);
                            this->mUnk_09 = true;
                        } else if (pActor->mVel.x == 0 && pActor->mVel.y == 0 && pActor->mVel.z == 0) {
                            this->mUnk_09 = true;
                        }

                        break;
                    case 3:
                        param3->y = this->func_ov031_020e1028();

                        if (this->mUnk_0C >= 3) {

                            if (this->mUnk_09) {
                                var_r4 = 2;
                            } else {
                                var_r4 = 3;
                            }

                            this->func_ov031_020e0fd8(0);
                            goto do_return;
                        }

                        break;
                    default:
                        break;
                }

                var_r4 = 1;
            }

        do_return:
            return var_r4;
        case 0:
        default:
            break;
    }

    return 0;
}

void UnkStruct_ItemManager_20_00_08::func_ov031_020e14a8() {
    if (this->mUnk_0A != 0) {
        this->func_ov031_020e0fd8(0);
    }
}
