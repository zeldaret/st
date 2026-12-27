#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "RefStruct.hpp"
#include "Unknown/Common.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/math.h"
#include "nitro/types.h"

bool func_020167e0(s16* param1, s16 param2, s16* param3, s16 param4, s16 param5) {
    s16 temp_ip;
    s16 var_lr;
    s16 var_r2;

    temp_ip = param2 - *param1;

    if (*param3 >= 0) {
        var_lr = *param3;
    } else {
        var_lr = -*param3;
    }

    if (param4 < 0) {
        param4 = -param4;
    }

    if (temp_ip >= 0) {
        var_r2 = temp_ip;
    } else {
        var_r2 = -temp_ip;
    }

    if (temp_ip >= 0) {
        if (*param3 >= 0 && var_lr > var_r2) {
            *param1 = param2;
            return true;
        }

        func_01ff9110(param3, param4, param5);
    } else if (temp_ip < 0) {
        if (*param3 < 0 && var_lr > var_r2) {
            *param1 = param2;
            return true;
        }

        func_01ff9110(param3, -param4, param5);
    }

    *param1 += *param3;
    return false;
}

bool func_020168b0(s32* param1, s32 param2, s32* param3, s32 param4, s32 param5) {
    s32 temp_ip;
    s32 var_lr;
    s32 var_r2;

    temp_ip = param2 - *param1;

    if (*param3 >= 0) {
        var_lr = *param3;
    } else {
        var_lr = -*param3;
    }

    if (param4 < 0) {
        param4 = -param4;
    }

    if (temp_ip >= 0) {
        var_r2 = temp_ip;
    } else {
        var_r2 = -temp_ip;
    }

    if (temp_ip >= 0) {
        if (*param3 >= 0 && var_lr > var_r2) {
            *param1 = param2;
            return true;
        }

        func_01ff916c(param3, param4, param5);
    } else if (temp_ip < 0) {
        if (*param3 < 0 && var_lr > var_r2) {
            *param1 = param2;
            return true;
        }

        func_01ff916c(param3, -param4, param5);
    }

    *param1 += *param3;
    return false;
}

s16 func_02016958(const VecFx32* param1, const VecFx32* param2) {
    VecFx32 sp0;
    VEC_Subtract(param2, param1, &sp0);
    return FX_Atan2Idx(sp0.x, sp0.z);
}

s16 func_02016990(const VecFx32* param1, const VecFx32* param2) {
    VecFx32 sp0;
    VEC_Subtract(param2, param1, &sp0);
    return FX_Atan2Idx(sp0.y, func_01ff9258(sp0.x, sp0.z));
}

void func_020169d4(VecFx32* param1, const VecFx32* param2, s16* param3, s32* param4) {
    VecFx32 sp0;
    s32 temp_r5 = *param3;
    s32 temp_r7 = *param4;

    sp0.x = FX_MUL(SIN(temp_r5), temp_r7);
    sp0.z = FX_MUL(COS(temp_r5), temp_r7);
    sp0.y = 0;

    VEC_Add(&sp0, param2, &sp0);

    param1->x = sp0.x;
    param1->y = sp0.y;
    param1->z = sp0.z;
}

void func_02016a70(VecFx32* param1, VecFx32* param2, s16* param3, VecFx32* param4) {
    MtxFx33 sp0;
    s32 temp_r2 = *param3;
    MTX_RotY33_(&sp0, SIN(temp_r2), COS(temp_r2));
    MTX_MultVec33(param4, &sp0, param1);
    VEC_Add(param1, param2, param1);
}

bool func_02016ae0(const VecFx32* param1, const VecFx32* param2, const UnkAngleStruct param3, u16 param4, bool param5) {
    VecFx32 sp0;

    fx16 angle = param3.angle_s;

    if (param5 && !func_ov000_0205adfc(param1, param2)) {
        return false;
    }

    sp0.x = param1->x;
    sp0.y = param1->y;
    sp0.z = param1->z;

    VEC_Subtract(param2, param1, &sp0);
    s32 var_r0 = (s16) (angle - (s16) FX_Atan2Idx(sp0.x, sp0.z));

    if (var_r0 < 0) {
        var_r0 = -var_r0;
    }

    if (param4 > (u16) var_r0) {
        return true;
    }

    return false;
}

bool func_02016b8c(const VecFx32* param1, const VecFx32* param2, fx32 param3, const UnkAngleStruct param4, u16 param5,
                   bool param6) {
    VecFx32 sp0;

    fx16 angle = param4.angle_s;

    if (param6 && !func_ov000_0205adfc(param1, param2)) {
        return false;
    }

    sp0.x = param1->x;
    sp0.y = param1->y;
    sp0.z = param1->z;

    if (func_01ff9258(param2->x - sp0.x, param2->z - sp0.z) > param3) {
        return false;
    }

    VEC_Subtract(param2, param1, &sp0);
    s32 var_r0 = (s16) (angle - (s16) FX_Atan2Idx(sp0.x, sp0.z));

    if (var_r0 < 0) {
        var_r0 = -var_r0;
    }

    if (param5 > (u16) var_r0) {
        return true;
    }

    return false;
}

bool func_02016c68(const VecFx32* param1, const VecFx32* param2, RefStruct ref, s16 param4,
                   UnkStruct_ov031_Items_00_Base* param5) {
    VecFx32 sp30;
    VecFx32 sp24;
    UnkStruct_ov031_020e5d18_00 spC;
    s32 var_r4;

    var_r4 = 0;

    sp30.x = param1->x;
    sp30.y = param1->y;
    sp30.z = param1->z;

    sp24.x = param2->x;
    sp24.y = param2->y;
    sp24.z = param2->z;

    spC.mUnk_00.Reset();
    spC.func_01ffe6c4(ref, &sp24, &sp30, param4, NULL, param5);

    return spC.func_ov000_0207e3ac() != 0x00;
}

bool func_02016cf0(const VecFx32* param1, const VecFx32* param2, RefStruct ref, s16 param4,
                   UnkStruct_ov031_Items_00_Base* param5) {
    VecFx32 sp30;
    VecFx32 sp24;
    UnkStruct_ov031_020e5d18_00 spC;
    s32 var_r4;

    var_r4 = 0;

    sp30.x = param1->x;
    sp30.y = param1->y;
    sp30.z = param1->z;

    sp24.x = param2->x;
    sp24.y = param2->y;
    sp24.z = param2->z;

    spC.mUnk_00.Reset();
    spC.func_01ffe6c4(ref, &sp24, &sp30, param4, NULL, param5);

    return spC.func_ov000_0207e060(0x11) != 0x00;
}

s32 func_02016d7c(const VecFx32* param1, const VecFx32* param2, unk32 param3) {
    VecFx32 sp18;
    VecFx32 spC;
    VecFx32 sp0;

    if (!func_ov000_0205adfc(param1, param2)) {
        return true;
    }

    fx32 temp_r8 = param1->y;

    sp18.x = param1->x;
    sp18.y = param1->y;
    sp18.z = param1->z;

    VEC_Subtract(param2, &sp18, &spC);
    func_01ff93c0(&spC, FX_F32_TO_FX32(0.25f));

    for (u16 var_r9 = 0; var_r9 < 3; var_r9++) {
        VEC_Add(&sp18, &spC, &sp18);
        func_ov000_0205ad64(&sp18, &sp0);

        fx32 temp_r4 = FX_DivS32(gpCourseManager->mpMapMgr->vfunc_28(&sp0, param3, 0x00), FX_F32_TO_FX32(1.2f));

        if (temp_r4 != FX_DivS32(temp_r8, FX_F32_TO_FX32(1.2f))) {
            return true;
        }
    }

    return false;
}

s16 func_02016e74(const VecFx32* param1, const VecFx32* param2, s32* param3) {
    VecFx32 sp4;
    s16 sp2;
    s16 sp0;

    func_02017ea4((u16*) &sp2);

    sp0 = sp2;
    func_020169d4(&sp4, param2, &sp0, param3);

    VEC_Subtract(&sp4, param1, &sp4);
    return FX_Atan2Idx(sp4.x, sp4.z);
}
