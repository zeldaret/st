#pragma once

#include "nitro/fx.h"
#include "nns/g3d/g3d.h"
#include "types.h"

class ActorUnkZLSL_1690_Base {
public:
    /* 00 */ fx32 mUnk_00;
    /* 04 */ fx32 mUnk_04;
    /* 08 */ u16* mUnk_08;
    /* 0C */ u16* mUnk_0C;
    /* 10 */ u16* mUnk_10;
    /* 14 */ u32 mUnk_14;
    /* 18 */ unk32 mUnk_18;
    /* 1C */

    // overlay 31
    void func_ov031_020f652c(const G3d_SectionTextures* param1, const char* param2, unk32 param3, unk32 param4, unk32 param5,
                             u16 param6);
    void func_ov031_020f65c4(const G3d_SectionTextures* param1, fx32 param2, fx32 param3, fx32 param4, u16 param5);
    void func_ov031_020f661c(fx32 param1, fx32 param2, fx32 param3, u16 param4);
    void func_ov031_020f661c(fx32 param1, fx32 param2, fx32 param3, u16 param4) const;
    void func_ov031_020f6760();

    static s32 func_ov031_020f638c(G3d_NameList* param1, const char* param2);
    static s32 func_ov031_020f63d8(const G3d_SectionTextures* param1, const char* param2);
    static s32 func_ov031_020f63ec(const G3d_SectionTextures* param1, u32 index);
    static s32 func_ov031_020f6448(const G3d_SectionTextures* param1, u32 index);
};

class ActorUnkZLSL_1690 : public ActorUnkZLSL_1690_Base {
public:
    /* 0000 (base) */
    /* 001C */ u16 mUnk_1C[1040];  //! TODO: figure out
    /* 083C */ u16 mUnk_83C[1040]; //! TODO: figure out
    /* 105C */ unk32 mUnk_105C;
    /* 1060 */ unk16 mUnk_1060;
    /* 1064 */

    ActorUnkZLSL_1690();

    // overlay 31
    void func_ov031_020eeb58();
    void func_ov031_020eeca8();
    void func_ov031_020eece8();
};
