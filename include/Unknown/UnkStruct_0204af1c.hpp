#pragma once

#include "math.hpp"
#include "nitro/gx/gx_obj.h"
#include "types.h"

class CellAnimObject;
class UnkStruct_ov019_020d24c8_28_258;

struct UnkEntry_0204af1c_00_30 {
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ u16 mUnk_04;
    /* 06 */ PAD(0x06, 0x18);
    /* 18 */
};

struct UnkEntry_0204af1c_00_1210 {
    /* 00 */ u32 unk_00[4];
    /* 10 */ u32 unk_10;
    /* 14 */
};

class UnkScratch_0204af1c_2920;

class UnkStruct_0204af1c_00 {
public:
    /* 0000 */ PAD(0x00, 0x10);
    /* 0010 */ u16 mUnk_10;
    /* 0012 */ u16 mUnk_12;
    /* 0014 */ PAD(0x14, 0x28);
    /* 0028 */ u16 mUnk_28;
    /* 002A */ PAD(0x2A, 0x30);
    /* 0030 */ UnkEntry_0204af1c_00_30 mUnk_30[0x64];
    /* 0990 */ unk32 mUnk_990;
    /* 0994 */ PAD(0x994, 0x1210);
    /* 1210 */ UnkEntry_0204af1c_00_1210 mUnk_1210[32];
    /* 1490 */

    UnkStruct_0204af1c_00();

    void func_0201af10(unk32 param1);
    u16 func_0201afbc(const s32* param1);
    void func_0201af70(const UnkScratch_0204af1c_2920* ptr);

    static s32 func_0201adfc(const s32* param1, s32 param2, s32 param3);
    static s32 func_0201aeac(const s32* param1, s32 param2);
    static s32 func_0201aebc(const s32* param1, s32 param2);
};

struct UnkStruct_0201ac70 {
    u16 unk_00;
    u16 unk_02;

    union {
        u16 unk_04_raw;
        struct {
            s8 unk_04;
            u8 unk_05;
        };
    };

    u16 unk_06;
};

class UnkStruct_0204af1c;

struct UnkScratch_0204af1c_2920 {
    /* 000 */ u16 mUnk_00[0x64];
    /* 0C8 */ u16 mUnk_C8[0x64];
    /* 190 */ u16 mUnk_190;
    /* 192 */ u16 mUnk_192;
    /* 194 */

    void func_0201adac(const UnkStruct_0204af1c* thisx);
};

class UnkStruct_0204af1c {
public:
    /* 0000 */ UnkStruct_0204af1c_00 mUnk_0000[2];
    /* 2920 */ UnkScratch_0204af1c_2920 mUnk_2920;
    /* 2AB4 */

    UnkStruct_0204af1c();

    // itcm
    void func_01ff9b90(const void* param1, BOOL param4, BOOL param5, unk32, void* param2, unk32 param3, void* param6);

    // main
    void func_0201a800();
    void func_0201a87c(const Vec2s* param1);
    bool func_0201a974(unk32 param1, const GXOamAttr* param2, unk32 param3, const s32* param4, BOOL param5);

    //! TODO: fix calls to this function using casts
    void func_0201aa44(const UnkStruct_ov019_020d24c8_28_258* param1, void* param2, unk32 param3, void* param4);

    void func_0201aad0(const CellAnimObject* param1, const Vec2s* param2, unk32 param3, void* param4);
    void func_0201aa8c(const UnkStruct_ov019_020d24c8_28_258* param1, unk32 param2, unk32 param3, s16 param4, s16 param5);

    static void func_0201adac(u16* ptr, const UnkStruct_0204af1c* thisx);
    static bool func_0201ac70(UnkStruct_0201ac70* thisx, GXOamAttr* param1, const Vec2s* param2);
};

#define data_0204af1c StaticInstance<UnkStruct_0204af1c>::sInstance
extern const u32 data_0203e3d4[];
