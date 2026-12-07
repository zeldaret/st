#pragma once

#include "nitro/fx.h"
#include "types.h"

class ActorUnkZLSL_1690_Base {
public:
    /* 00 */ fx32 mUnk_00;
    /* 04 */ fx32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ void* mUnk_0C;
    /* 10 */ void* mUnk_10;
    /* 14 */

    // overlay 31
    void func_ov031_020f65c4(unk32 param1, fx32 param2, fx32 param3, fx32 param4, u16 param5);
    void func_ov031_020f6760();
};

class ActorUnkZLSL_1690 : public ActorUnkZLSL_1690_Base {
public:
    /* 0000 (base) */
    /* 0014 */ unk32 mUnk_14;
    /* 0018 */ unk32 mUnk_18;
    /* 001C */ char mUnk_1C[0x820];  //! TODO: figure out
    /* 083C */ char mUnk_83C[0x820]; //! TODO: figure out
    /* 105C */ unk32 mUnk_105C;
    /* 1060 */ unk16 mUnk_1060;
    /* 1064 */

    ActorUnkZLSL_1690();

    // overlay 31
    void func_ov031_020eeb58();
    void func_ov031_020eeca8();
    void func_ov031_020eece8();
};
