#pragma once

#include "types.h"

class UnkStruct_0204a110_Sub6;

class UnkStruct_0204e640 {
public:
    /* 00 */ UnkStruct_0204a110_Sub6* mUnk_00;
    /* 04 */ bool mUnk_04;

    UnkStruct_0204e640();

    // main
    bool func_0201be08(UnkStruct_0204a110_Sub6* param1);
    void func_0201be20();
    void func_0201be2c(unk8* param1);

    //! TODO
    struct PlaceHolder {
        int dummy;
    };
    static unk32 func_0201bdc0(PlaceHolder param1);

    static void func_0201bdd0();
};

#define data_0204e640 StaticInstance<UnkStruct_0204e640>::sInstance
