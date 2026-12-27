#pragma once

#include "Actor/ActorId.hpp"

#include "math.hpp"
#include "types.h"

struct RefStruct;

class UnkStruct_027e09a8 : public AutoInstance<UnkStruct_027e09a8> {
public:
    // overlay 0
    void func_ov000_020713bc();
    void func_ov000_020716dc(unk32 param1);
    void func_ov000_02071700(unk32 param1, VecFx32* pPos);
    void func_ov000_02071748(u16 param1, VecFx32* param2);
    void func_ov000_02071774(RefStruct* pRef, unk32 param2, VecFx32* pPos);
    void func_ov000_020717cc(unk32 param1, VecFx32* pPos);
    void func_ov000_02071934(u32 param1, VecFx32* pPos, ActorId param3, unk32 param4);
    u16 func_ov000_02071b30(u16 param1, VecFx32* pPos, unk32 param3);
    void func_ov000_02071bd4(unk32 param1, VecFx32* pPos, unk32 param3);
    void func_ov000_02071c64(unk32 param1, s16 param2);
    void func_ov000_02071c90(unk32 param1, VecFx32* pPos, unk32 param3);
    void func_ov000_02071d34(RefStruct* pRef, unk32 param2, VecFx32* pPos, unk32 param4);
    void func_ov000_02071eac(VecFx32* pPos);
    VecFx32* func_ov000_02071f38(VecFx32* pPos, unk32 param2); // TODO : find if param2 not a fx32

    static UnkStruct_027e09a8* Create();

    // overlay 1
    static void Destroy();
};

extern UnkStruct_027e09a8* data_027e09a8;
