#pragma once

#include "Actor/ActorUnkMLCK.hpp"
#include "MapObject/MapObjectUnkWDST.hpp"
#include "global.h"
#include "types.h"

class UnkStruct_ov000_020b52e8 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ MapObjectUnkWDSTBase_2* mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ unk16 mUnk_10;
    /* 10 */ unk8 mUnk_12;
    /* 10 */ unk8 mUnk_13;

    UnkStruct_ov000_020b52e8();
    ~UnkStruct_ov000_020b52e8();

    // overlay 0
    ActorUnkMLCK_C4_00* func_ov000_0206f980(unk32 param1);
    void func_ov000_0206f994();
    void func_ov000_0206fb00(unk32 param1, VecFx32* param2);
    void func_ov000_0206fbcc(unk32 param1);
};

extern UnkStruct_ov000_020b52e8 data_ov000_020b52e8;
