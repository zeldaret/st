#include "Game/GameModeManager.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "nitro/types.h"

static const u32 data_0203e3ec[] = {0x49};
static const u32 data_0203e3f0[] = {0x48};
static const u32 data_0203e41c[] = {0x58, 0x59};
static const u32 data_0203e434[] = {0x46, 0x6D};
static const u32 data_0203e3f4[] = {0x57, 0x73};
static const u32 data_0203e40c[] = {0x83, 0x84};
static const u32 data_0203e424[] = {0x1C, 0x4A};
static const u32 data_0203e42c[] = {0x48, 0x6E};
static const u32 data_0203e414[] = {0x69, 0x3C};
static const u32 data_0203e404[] = {0x87, 0x88};
static const u32 data_0203e3fc[] = {0x85, 0x86};
static const u32 data_0203e448[] = {0x42, 0x43, 0x6C};
static const u32 data_0203e454[] = {0x70, 0x45, 0x44};
static const u32 data_0203e460[] = {0x3D, 0x3E, 0x6A};
static const u32 data_0203e43c[] = {0x46, 0x47, 0x71};
static const u32 data_0203e48c[] = {0x3F, 0x40, 0x41, 0x6B};
static const u32 data_0203e4cc[] = {0x46, 0x95, 0x96, 0x97};
static const u32 data_0203e49c[] = {0x7A, 0x7F, 0x7E, 0x82};
static const u32 data_0203e4ac[] = {0x6F, 0x45, 0x42, 0x43};
static const u32 data_0203e4bc[] = {0x70, 0x45, 0x42, 0x43};
static const u32 data_0203e47c[] = {0x7A, 0x7F, 0x7D, 0x81};
static const u32 data_0203e46c[] = {0x8F, 0x8E, 0x8C, 0x8D};
static const u32 data_0203e4dc[] = {0x8F, 0x8E, 0x89, 0x8A, 0x8B};
static const u32 data_0203e4f0[] = {0x7A, 0x7F, 0x7B, 0x7C, 0x80};
static const u32 data_0203e504[] = {0x7A, 0x7F, 0x7B, 0x7C, 0x81};
static const u32 data_0203e518[] = {0x5D, 0x75, 0x78, 0x79, 0x77};
static const u32 data_0203e52c[] = {0x5D, 0x75, 0x78, 0x79, 0x76};
static const u32 data_0203e540[] = {0x8F, 0x90, 0x92, 0x91, 0x93, 0x94};
static const u32 data_0203e558[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x1C, 0x4C};
static const u32 data_0203e574[] = {0x5C, 0x5D, 0x5F, 0x60, 0x66, 0x61, 0x65};
static const u32 data_0203e590[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x1C, 0x4B};
static const u32 data_0203e5b0[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x56};
static const u32 data_0203e5d0[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x65, 0x67, 0x56};
static const u32 data_0203e5f0[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x54, 0x55};
static const u32 data_0203e664[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x53, 0x50, 0x36};
static const u32 data_0203e68c[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x53, 0x52};
static const u32 data_0203e614[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x68, 0x56};
static const u32 data_0203e63c[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x25, 0x26, 0x4D};
static const u32 data_0203e6b4[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x68, 0x09, 0x5A};
static const u32 data_0203e6e0[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x25, 0x26, 0x4D};
static const u32 data_0203e70c[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x25, 0x26, 0x53, 0x4E};
static const u32 data_0203e73c[] = {0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x25, 0x26, 0x53, 0x4F};
static const u32 data_0203e76c[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x18, 0x1B, 0x1F, 0x37, 0x34, 0x1A};
static const u32 data_0203e7a0[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x65, 0x67, 0x18, 0x1B, 0x1F, 0x37, 0x34, 0x1A};
static const u32 data_0203e7d4[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x65, 0x67, 0x18, 0x1B, 0x1F, 0x37, 0x34, 0x35, 0x36};
static const u32 data_0203e80c[] = {0x5C, 0x5F, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x18, 0x1B, 0x1F, 0x37, 0x34, 0x35, 0x36, 0x62};

static const u32 data_0203e848[] = {
    0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x68, 0x18, 0x1B, 0x25, 0x26, 0x27, 0x1E, 0x19,
};

static const u32 data_0203e888[] = {
    0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x68, 0x18, 0x1B, 0x25, 0x26, 0x27, 0x1E, 0x1A,
};

static const u32 data_0203e8c8[] = {
    0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x68, 0x18, 0x1B, 0x25, 0x26, 0x27, 0x1E, 0x1C, 0x2E,
};

static const u32 data_0203e90c[] = {
    0x5C, 0x5F, 0x60, 0x5E, 0x5D, 0x66, 0x61, 0x65, 0x68, 0x18, 0x1B, 0x25, 0x26, 0x27, 0x1E, 0x28, 0x29, 0x2B, 0x2D,
};

struct UnkStruct_0204411c {
    /* 00 */ const u32* unk_00;
    /* 04 */ s32 unk_04;
    /* 08 */
};

static UnkStruct_0204411c data_0204411c[] = {
    {data_0203e90c, ARRAY_LEN(data_0203e90c)}, {data_0203e848, ARRAY_LEN(data_0203e848)},
    {data_0203e888, ARRAY_LEN(data_0203e888)}, {data_0203e6b4, ARRAY_LEN(data_0203e6b4)},
    {data_0203e80c, ARRAY_LEN(data_0203e80c)}, {data_0203e76c, ARRAY_LEN(data_0203e76c)},
    {data_0203e7d4, ARRAY_LEN(data_0203e7d4)}, {data_0203e7a0, ARRAY_LEN(data_0203e7a0)},
    {data_0203e414, ARRAY_LEN(data_0203e414)}, {data_0203e460, ARRAY_LEN(data_0203e460)},
    {data_0203e48c, ARRAY_LEN(data_0203e48c)}, {data_0203e448, ARRAY_LEN(data_0203e448)},
    {data_0203e434, ARRAY_LEN(data_0203e434)}, {data_0203e42c, ARRAY_LEN(data_0203e42c)},
    {data_0203e3f0, ARRAY_LEN(data_0203e3f0)}, {data_0203e574, ARRAY_LEN(data_0203e574)},
    {data_0203e4ac, ARRAY_LEN(data_0203e4ac)}, {data_0203e3ec, ARRAY_LEN(data_0203e3ec)},
    {data_0203e4bc, ARRAY_LEN(data_0203e4bc)}, {data_0203e454, ARRAY_LEN(data_0203e454)},
    {data_0203e43c, ARRAY_LEN(data_0203e43c)}, {data_0203e424, ARRAY_LEN(data_0203e424)},
    {data_0203e8c8, ARRAY_LEN(data_0203e8c8)}, {data_0203e590, ARRAY_LEN(data_0203e590)},
    {data_0203e558, ARRAY_LEN(data_0203e558)}, {data_0203e614, ARRAY_LEN(data_0203e614)},
    {data_0203e5b0, ARRAY_LEN(data_0203e5b0)}, {data_0203e5d0, ARRAY_LEN(data_0203e5d0)},
    {data_0203e3f4, ARRAY_LEN(data_0203e3f4)}, {data_0203e6e0, ARRAY_LEN(data_0203e6e0)},
    {data_0203e63c, ARRAY_LEN(data_0203e63c)}, {data_0203e70c, ARRAY_LEN(data_0203e70c)},
    {data_0203e73c, ARRAY_LEN(data_0203e73c)}, {data_0203e664, ARRAY_LEN(data_0203e664)},
    {data_0203e68c, ARRAY_LEN(data_0203e68c)}, {data_0203e5f0, ARRAY_LEN(data_0203e5f0)},
    {data_0203e41c, ARRAY_LEN(data_0203e41c)}, {data_0203e4dc, ARRAY_LEN(data_0203e4dc)},
    {data_0203e46c, ARRAY_LEN(data_0203e46c)}, {data_0203e540, ARRAY_LEN(data_0203e540)},
    {data_0203e4cc, ARRAY_LEN(data_0203e4cc)}, {data_0203e404, ARRAY_LEN(data_0203e404)},
    {data_0203e518, ARRAY_LEN(data_0203e518)}, {data_0203e52c, ARRAY_LEN(data_0203e52c)},
    {data_0203e4f0, ARRAY_LEN(data_0203e4f0)}, {data_0203e504, ARRAY_LEN(data_0203e504)},
    {data_0203e47c, ARRAY_LEN(data_0203e47c)}, {data_0203e49c, ARRAY_LEN(data_0203e49c)},
    {data_0203e40c, ARRAY_LEN(data_0203e40c)}, {data_0203e3fc, ARRAY_LEN(data_0203e3fc)},
};

GameModeManagerBase_004::GameModeManagerBase_004() :
    mUnk_F0(false),
    mUnk_F1(false),
    mUnk_F4(-1),
    mUnk_F8(-1) {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        this->mUnk_00[i] = NULL;
    }
}

GameModeManagerBase_004::~GameModeManagerBase_004() {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        delete this->mUnk_00[i];
    }
}

void GameModeManagerBase_004::func_0201bf24() {
    if (this->mUnk_F0) {
        this->func_0201c2e0(this->mUnk_F8);
        this->mUnk_F0 = false;
        this->mUnk_F4 = this->mUnk_F8;
    }
}

void GameModeManagerBase_004::func_0201bf54() {
    if (this->mUnk_F1 != 0) {
        this->func_0201c3a4(this->mUnk_F8);
        this->func_0201c2e0(this->mUnk_F8);
        this->mUnk_F1 = false;
        this->mUnk_F4 = (s32) this->mUnk_F8;
    }
}

void GameModeManagerBase_004::func_0201bf90() {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        if (this->mUnk_00[i] != NULL) {
            this->mUnk_00[i]->func_ov000_0209f6fc();
        }
    }

    data_0204a110.mUnk_010.func_0201ca14(ScreenType_Bottom);
    data_0204a110.mUnk_010.func_0201ca14(ScreenType_Top);
    this->mUnk_F4 = -1;
    this->mUnk_F8 = -1;
}

void GameModeManagerBase_004::func_0201bfec(unk16 param1) {
    this->mUnk_00[this->func_0201c26c(param1)]->func_ov000_0209f724(param1);
}

void GameModeManagerBase_004::func_0201c00c(unk32 param1, unk32 param2) {
    switch (param2) {
        case 0:
            this->mUnk_F0 = true;
            this->mUnk_F8 = param1;
            this->func_0201c3a4(param1);
            break;
        case 1:
            this->func_0201c3a4(param1);
            this->func_0201c2e0(param1);
            this->mUnk_F4 = param1;
            break;
        case 2:
            this->mUnk_F1 = true;
            this->mUnk_F8 = param1;
            break;
        default:
            break;
    }
}

void GameModeManagerBase_004::func_0201c068(unk16 param1, bool param2) {
    if (!this->func_0201c2b0(param1)) {
        this->mUnk_00[this->func_0201c26c(param1)]->func_ov000_0209f59c(param1, param2);
    }
}

void GameModeManagerBase_004::func_0201c0a4(unk16 param1) {
    this->mUnk_00[this->func_0201c26c(param1)]->func_ov000_0209f740(param1);
}

void GameModeManagerBase_004::func_0201c0c4(unk16 param1) {
    this->mUnk_00[this->func_0201c26c(param1)]->func_ov000_0209f758(param1);
}

void GameModeManagerBase_004::func_0201c0e4(GfxMode mode, GfxMode prevMode) {
    if (mode == GfxMode_0 && prevMode == GfxMode_1) {
        for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
            if (this->mUnk_00[i] != NULL) {
                this->mUnk_00[i]->func_ov000_0209f6e4(0x01);
            }
        }
    }
}

unk32 GameModeManagerBase_004::func_0201c124(unk32 param1, unk32 param2, unk32* param3, unk32* param4, unk32* param5) {
    *param3 = 0;
    *param4 = 0;
    *param5 = 0;

    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        if (this->mUnk_00[i] != NULL) {
            unk32 temp_r0 = this->mUnk_00[i]->func_ov000_0209f994(param1, param2, param3, param4, param5);

            if (temp_r0 != 0) {
                return temp_r0;
            }
        }
    }

    return 0x00;
}

UnkStruct_func_02019580* GameModeManagerBase_004::func_0201c19c(unk16 param1, unk32 param2) {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        if (this->mUnk_00[i] != NULL) {
            UnkStruct_func_02019580* temp_r0 = this->mUnk_00[i]->func_ov000_0209f9c8(param1, param2);

            if (temp_r0 != NULL) {
                return temp_r0;
            }
        }
    }

    return NULL;
}

UnkStruct_func_02019590* GameModeManagerBase_004::func_0201c1e4(unk16 param1, unk32 param2) {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        if (this->mUnk_00[i] != NULL) {
            UnkStruct_func_02019590* temp_r0 = this->mUnk_00[i]->func_ov000_0209f9ec(param1, param2);

            if (temp_r0 != NULL) {
                return temp_r0;
            }
        }
    }

    return NULL;
}

UnkStruct_func_0201c22c* GameModeManagerBase_004::func_0201c22c(unk32 param1) {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        if (this->mUnk_00[i] != NULL) {
            UnkStruct_func_0201c22c* temp_r0 = this->mUnk_00[i]->func_ov000_0209f920(param1);

            if (temp_r0 != NULL) {
                return temp_r0;
            }
        }
    }

    return NULL;
}

s32 GameModeManagerBase_004::func_0201c26c(unk16 param1) {
    for (s32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        if (this->mUnk_00[i] != NULL) {
            UnkStruct_func_0201c22c* temp_r0 = this->mUnk_00[i]->func_ov000_0209f920(param1);

            if (temp_r0 != NULL) {
                return i;
            }
        }
    }

    return -1;
}

bool GameModeManagerBase_004::func_0201c2b0(unk32 param1) {
    if (this->func_0201c22c(param1) == NULL) {
        return false;
    }

    return this->func_0201c22c(param1)->mUnk_48;
}

void GameModeManagerBase_004::func_0201c2e0(unk32 param1) {
    UnkStruct_0204411c sp4 = data_0204411c[param1];
    s32 sp0                = 0;

    while (sp0 < sp4.unk_04) {
        for (s32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
            if (sp0 < sp4.unk_04 && this->mUnk_00[i] != NULL) {
                UnkStruct_func_0201c22c* temp_r0 =
                    this->mUnk_00[i]->func_ov000_0209f920(UnkStruct_0204a110::func_020196b0(sp4.unk_00[sp0]));

                if (temp_r0 != NULL) {
                    this->mUnk_00[i]->func_ov000_0209f30c(&sp4.unk_00, &sp0);
                }
            }
        }
    }
}

void GameModeManagerBase_004::func_0201c3a4(unk32 param1) {
    if (this->mUnk_F4 == -1) {
        return;
    }

    UnkStruct_0204411c temp_r0 = data_0204411c[this->mUnk_F4];
    UnkStruct_0204411c temp_r2 = data_0204411c[param1];

    s32 var_r4 = 0;
    while (true) {
        if (var_r4 == temp_r0.unk_04 || var_r4 == temp_r2.unk_04) {
            break;
        }

        if (temp_r0.unk_00[var_r4] != temp_r2.unk_00[var_r4]) {
            break;
        }

        var_r4++;
    }

    s32 var_r7 = temp_r0.unk_04 - 1;
    while (var_r7 >= var_r4) {
        this->func_0201c0a4(UnkStruct_0204a110::func_020196b0(temp_r0.unk_00[var_r7]));
        var_r7--;
    }
}
