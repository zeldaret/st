#pragma once

#include "Files/FileLoader.hpp"
#include "Unknown/UnkSubStruct1.hpp"
#include "global.h"
#include "types.h"

#include <nitro/mi.h>

class GameModeManagerBase;
class UnkStruct_0204a110_Sub2;
class UnkSystem2_UnkSubSystem9;

typedef GameModeManagerBase* (*GameModeMgrCreateCallback)(UnkStruct_0204a110_Sub2* param1);

typedef enum ScreenType {
    /* 0 */ ScreenType_Bottom,
    /* 1 */ ScreenType_Top,
    /* 2 */ ScreenType_Max,
} ScreenType;

struct UnkStruct_0204a110_Sub2_000_158 {
    u32 mUnk_00[3];
    unk8 mUnk_0C;
    u8 pad[3];
};

struct UnkStruct_0204a110_Sub2_000 {
    unk32 mUnk_00[2];
    unk32 mUnk_08[2];
    unk32 mUnk_10[2];
    unk32 mUnk_18[2];
    unk32 mUnk_20;
    unk32 mUnk_24[2];
    unk32 mUnk_2C[2];
    unk32 mUnk_34[2];
    unk32 mUnk_3C[2];
    unk32 mUnk_44[2];
    PAD(0x4C, 0x150);
    unk32 mUnk_150;
    unk32 mUnk_154;
    UnkStruct_0204a110_Sub2_000_158 mUnk_158[16];
    PAD(0x258, 0x358);
    unk32 mUnk_358;
};

struct UnkStruct_0204a110_Sub2_158 {
    /* 00 */ unk32 mUnk_00[3];
    /* 0C */ u8 mUnk_0C;
    /* 0D */ u8 pad[3];
    /* 10 */
};

class UnkStruct_0204a110_Sub2 {
public:
    /* 000 */ unk32 mUnk_000[2];
    /* 008 */ unk32 mUnk_008[2];
    /* 010 */ unk32 mUnk_010[2];
    /* 018 */ unk32 mUnk_018[2];
    /* 020 */ unk32 mUnk_020;
    /* 024 */ unk32 mUnk_024[2];
    /* 02C */ unk32 mUnk_02C[2];
    /* 034 */ unk32 mUnk_034[2];
    /* 03C */ unk32 mUnk_03C[2];
    /* 044 */ unk32 mUnk_044[2];
    /* 04C */ PAD(0x4C, 0x150);
    /* 150 */ unk32 mUnk_150[2];
    /* 158 */ UnkStruct_0204a110_Sub2_158 mUnk_158[2][16];
    /* 358 */ unk32 mUnk_358[2];
    /* 360 */

    UnkStruct_0204a110_Sub2();

    // main
    void func_0201c890(unk32 param1, unk32 param2, bool param3, bool param4, bool param5);
    void func_0201c964(unk32 param1, unk32 param2);
    void func_0201ca14(unk32 param1);
    void func_0201ca28(unk32 param1);
    void func_0201ca34();

    // overlay 1
    void func_ov001_020bd7c0();
};

class UnkStruct_0204a110_Sub3_00 {
public:
    /* 000 */ unk8 mUnk_000[0x200];
    /* 200 */

    UnkStruct_0204a110_Sub3_00() {
        MI_CpuFill16(0, this->mUnk_000, sizeof(this->mUnk_000));
    }
};

struct UnkStruct_0204a110_Sub3_400 {
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ UnkStruct_0204a110_Sub3_00* mUnk_0C;
    /* 10 */
};

class UnkStruct_0204a110_Sub3 {
public:
    /* 000 */ UnkStruct_0204a110_Sub3_00 mUnk_00[2];
    /* 400 */ UnkStruct_0204a110_Sub3_400 mUnk_400[2];
    /* 420 */ bool mUnk_420[2];
    /* 422 */ unk16 mUnk_422;
    /* 424 */

    UnkStruct_0204a110_Sub3();

    // main
    void func_0201c6cc(FileLoaderMounted* pFileLoader, unk32* param2, unk32 param3, unk32 param4, bool param5);
    void func_0201c73c(void* param1, unk32 param2, unk32 param3, bool param4);
    void func_0201c780(FileLoaderMounted* pFileLoader, s8 param2, u16* param3);
    void func_0201c804();
};

class UnkStruct_0204a110_Sub4 {
public:
    /* 00 */ unk32 mUnk_00;

    UnkStruct_0204a110_Sub4();

    // main
    void func_0201cdd8();
    void func_0201ce60(unk32 param1, unk32 param2, unk32 param3, s32 param4, u8 param5);
    void func_0201cea0(void* param1, Vec2b* param2, Vec2b* param3, u8 param4, s32 param5);
};

struct UnkStruct_0204a110_Sub5_00 {
    /* 00 */ u8 eva;
    /* 01 */ u8 evb;
    /* 02 */ u8 unk_02;
    /* 03 */
};

class UnkStruct_0204a110_Sub5 {
public:
    /* 00 */ UnkStruct_0204a110_Sub5_00 mUnk_00[2];
    /* 06 */ s8 mUnk_06;
    /* 07 */ bool mUnk_07;
    /* 08 */ bool mUnk_08;
    /* 09 */

    UnkStruct_0204a110_Sub5();

    // main
    void func_0201c460();
    void func_0201c494(u8 param1);
    void func_0201c4a8();
    void func_0201c4d8(s32 param1, s32 param2, s32 param3);
    void func_0201c504(s32 param1, s32 param2, s32 param3, s32 param4);
    void func_0201c530(unk8* param1);
};

class UnkStruct_0204a110_Sub6 {
public:
    /* 00 (vtable) */
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk16 mUnk_0C;
    /* 0E */ unk16 mUnk_0E;
    /* 10 */ unk16 mUnk_10;
    /* 12 */ unk8 mUnk_12;
    /* 13 */ unk8 mUnk_13;

    UnkStruct_0204a110_Sub6();

    // data_020442b4 vtable
    /* 00 */ virtual void vfunc_00(unk8* param1);
    /* 04 */ virtual void vfunc_04();

    void func_0201ced8();
    void func_0201cf30();
};

class UnkStruct_0204a110_Sub7_08 : public UnkSubStruct1_Base {
public:
    /* 00 (vtable) */
    /* 0B */ PAD(0x20, 0x30);
    /* 30 */

    UnkStruct_0204a110_Sub7_08();

    // data_0204431c vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
    /* 08 */ virtual void vfunc_08();

    fx32 func_0201ec30();
    void func_0201ebf8(unk32 param1, unk32 param2, unk32 param3, unk32 param4);

    void Subprocess1_UnkValueSets() {
        this->mUnk_10 = this->mUnk_18;
    }

    void Subprocess2_UnkValueSets() {
        this->mUnk_10 = this->mUnk_14;
    }

    UnkSubStruct1_Methods;
};

extern MtxFx22 data_027e0120;

class UnkStruct_0204a110_Sub7 {
public:
    /* 00 */ bool mUnk_00;
    /* 01 */ unk8 mUnk_01;
    /* 02 */ unk8 mUnk_02;
    /* 03 */ unk8 mUnk_03;
    /* 04 */ UnkSystem2_UnkSubSystem9* mUnk_04;
    /* 08 */ UnkStruct_0204a110_Sub7_08* mUnk_08;
    /* 0C */ MtxFx22 mUnk_0C;
    /* 1C */

    UnkStruct_0204a110_Sub7();

    // main
    void func_0201d628();
    void func_0201d79c();
    void func_0201da4c();
    void func_0201db14(unk32 param1, unk32 param2, Vec2s* param3, Vec2s* param4, unk32 param5, unk32 param6);
    void func_0201dc10(s16* param1, unk32 param2, unk32 param3);
    void func_0201dd58(unk32 param1, unk32 param2);
};

class UnkStruct_0204a110_Sub8 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ bool mUnk_08;
    /* 08 */ unk8 mUnk_09;
    /* 08 */ unk8 mUnk_0A;
    /* 08 */ unk8 mUnk_0B;
    /* 0C */ UnkSystem2_UnkSubSystem9* mUnk_0C;

    UnkSystem2_UnkSubSystem9* GetUnk0C() {
        return this->mUnk_0C;
    }

    UnkStruct_0204a110_Sub8();

    void func_0201de24(void);
    void func_0201e0e4();
    void func_0201e258();
    void func_0201e588(unk32 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5);
    void func_0201e610(unk32 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5, unk32 param6);
    void func_0201e698(void);
};

//! TODO: is this real?
struct UnkStruct_func_02019590 {
    s16 unk_00_00 : 12;
    u16 unk_00_12 : 2;
    s16 unk_02_00 : 12;
    u16 unk_02_12 : 2;
    union {
        u16 unk_04;
        struct {
            u16 unk_04_a_00 : 8;
            u16 unk_04_a_08 : 8;
        };
        struct {
            u16 unk_04_b_00 : 1;
            u16 unk_04_b_07 : 7;
            u16 unk_04_b_08 : 1;
            u16 unk_04_b_09 : 7;
        };
    };
    u16 unk_06;
    u16 unk_08_00 : 8;
    u16 unk_08_08 : 4;
};

//! TODO: same as above?
struct UnkStruct_func_02019580 {
    /* 00 */ UnkAngleStruct unk_00; //! TODO: confirm type
    /* 02 */ UnkAngleStruct unk_02; //! TODO: confirm type
    /* 04 */ struct {
        u16 unk_b00 : 8;
        u16 unk_b08 : 8;
    } unk_04;
    /* 06 */
};

union UnkStruct_0204a110_DF2 {
    struct {
        s8 unk_00;
        s8 unk_01;
    };
    u16 half;
};

typedef enum GfxMode {
    /* -1 */ GfxMode_None = -1,
    /*  0 */ GfxMode_0, // default?
    /*  1 */ GfxMode_1, // render world on both screens (Cutscenes/ToS Altar Scene)
    /*  2 */ GfxMode_2, // 2D on both screens (boot logo, file select)
    /*  3 */ GfxMode_3, // used for collection screen (only this?)
    /*  4 */ GfxMode_4, // used for contact mode (only this?)
    /*  5 */ GfxMode_5,
    /*  6 */ GfxMode_6, // disables top screen icons
    /*  7 */ GfxMode_Max,
} GfxMode;

class UnkStruct_0204a110 {
public:
    /* 000 */ unk32 mUnk_000;
    /* 004 */ u16 mUnk_004;
    /* 004 */ unk16 mUnk_006;
    /* 008 */ GfxMode mGfxMode;     // current gfx mode
    /* 00C */ GfxMode mNextGfxMode; // next gfx mode, to request a new mode
    /* 010 */ UnkStruct_0204a110_Sub2 mUnk_010;
    /* 370 */ UnkStruct_0204a110_Sub3 mUnk_370; // related to palettes
    /* 794 */ UnkStruct_0204a110_Sub4 mUnk_794;
    /* 798 */ PAD(0x798, 0xD9C);
    /* D9C */ UnkStruct_0204a110_Sub5 mUnk_D9C; // blend manager?
    /* DA8 */ UnkStruct_0204a110_Sub6 mUnk_DA8;
    /* DBC */ PAD(0xDBC, 0xDC0);
    /* DC0 */ UnkStruct_0204a110_Sub7 mUnk_DC0;
    /* DDC */ UnkStruct_0204a110_Sub8 mUnk_DDC;
    /* DEC */ GameModeManagerBase* mpManager;
    /* DF0 */ u16 mUnk_DF0;
    /* DF2 */ union {
        UnkStruct_0204a110_DF2 mUnk_DF2;
        struct {
            unk8 unk_DF2;
            unk8 unk_DF3;
        };
    };
    /* DF4 */ unk32 mUnk_DF4;
    /* DF8 */ unk32 mUnk_DF8;
    /* DFC */ bool mUnk_DFC;
    /* DFD */ bool mUnk_DFD;
    /* DFE */ bool mUnk_DFE;
    /* DFF */ bool mUnk_DFF;
    /* E00 */ bool mUnk_E00;
    /* E00 */ unk8 mUnk_E01;
    /* E02 */ unk16 mUnk_E02;
    /* E04 */ unk16 mUnk_E04;
    /* E06 */ unk16 mUnk_E06; // pad?
    /* E08 */

    UnkStruct_0204a110_Sub5* GetUnkD9C() {
        return &this->mUnk_D9C;
    }

    UnkStruct_0204a110_Sub8* GetUnkDDC() {
        return &this->mUnk_DDC;
    }

    const BOOL UnkCheck1() const {
        if (this->mUnk_DFD) {
            return this->mGfxMode != GfxMode_1;
        }

        return this->mGfxMode == GfxMode_1;
    }

    const u16 UnkInline1() const {
        if (this->mGfxMode == GfxMode_1) {
            return this->mUnk_004 * 2;
        }

        return this->mUnk_004;
    }

    UnkStruct_0204a110();

    // itcm
    unk32 func_01ff9b50();
    unk32 func_01ff9b64();
    unk32 func_01ff9b78();

    // main
    void func_02018be0(unk32 param1);
    void func_02018c2c();
    void func_02018c78(unk32 param1);
    void func_02018c90(GfxMode mode);
    void func_02018d34();
    void func_02018d78(GfxMode mode);
    void func_02018eec();
    void func_02018f98();
    void func_020195a0(const char* param1, unk32 param2, unk32 param3, unk32 param4);
    void func_0201967c(unk32 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5);
    void func_02019538(unk32 param1, s16 param2);
    bool func_02019300(unk32 param1);
    bool func_02019340(unk32 param1);
    void func_02019350();
    void func_020194dc();
    void func_02019408();
    void func_02019454();
    bool func_02019514();
    void func_02019528();
    bool func_02019548();
    unk32 func_02019558(unk32 param1, unk32 param2, unk32* param3, unk32* param4, unk32* param5) const;
    UnkStruct_func_02019580* func_02019580(s16 param1, unk32 param2);
    UnkStruct_func_02019590* func_02019590(unk16 param1, unk32 param2);
    void func_02019624(unk32 param1, unk32 param2, unk32 param3, s32 param4, u8 param5);
    void func_02019650(void* param1, Vec2b* param2, Vec2b* param3, u8 param4, s32 param5);

    static s16 func_020196b0(s16 param1);

    // overlay 1
    void func_ov001_020bd514(GfxMode mode, GameModeMgrCreateCallback createCallback, bool param3, bool param4);
    void func_ov001_020bd58c(void);
    void func_ov001_020bd5b0(void);
    void func_ov001_020bd638(void);
    void func_ov001_020bd678(void);
    void func_ov001_020bd68c(void);

    // overlay 18
    void func_ov018_020c5300(void);
};

#define data_0204a110 StaticInstance<UnkStruct_0204a110>::sInstance

void Gfx_Reset();
void Gfx_InitDisplays();
void Gfx_ResetBGsTransform();
void Gfx_SetBGPriorities();
void Gfx_InitBGPalette();
void Gfx_LoadSubBGPaletteEntry(vu32 param1, unk32 param2);
void Gfx_SetupMode0();
void Gfx_SetupMode1();
void Gfx_SetupMode2();
void Gfx_SetupMode3();
void Gfx_SetupMode4();
void Gfx_SetupMode5();
void Gfx_SetupMode6();
void func_0201a488();
void func_0201a4d8(BOOL doBottomToTop);
void func_0201a51c(BOOL doBottomToTop);
void func_0201a560(bool doBG);
bool Gfx_IsPlaneVisible(bool doBottomScreen, u32 param1);
u16 func_0201a710(unk16);
void func_0201a728(void* param1, void* param2, s8* param3);
void func_0201a76c(s32 param1, s32 param2, s8* param3, s8* arg3);
u8 func_0201a7b8(s32 param1, s32 param2);
