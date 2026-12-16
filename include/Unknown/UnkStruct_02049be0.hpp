#pragma once

#include "global.h"
#include "types.h"

class UnkStruct_02049be0 {
public:
    /* 00 */ unk32 mUnk_00;

    UnkStruct_02049be0() :
        mUnk_00(UnkStruct_02049be0::func_02014f6c()) {}

    ~UnkStruct_02049be0();

    char* func_02014ff4();

    static unk32 func_02014f6c();
};

extern UnkStruct_02049be0 data_02049be0;
