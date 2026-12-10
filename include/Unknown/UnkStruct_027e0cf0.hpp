#pragma once

#include "global.h"
#include "types.h"

class UnkStruct_027e0cf0 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk16 mUnk_08;
    /* 0A */ unk8 mUnk_0A;
    /* 0B */ u8 mUnk_0B;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ unk32 mUnk_10;

    UnkStruct_027e0cf0();
    ~UnkStruct_027e0cf0();

    // overlay 31
    static void Destroy();
};

// related to pan flute?
extern UnkStruct_027e0cf0* data_027e0cf0;
