#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/gx.h"
#include "nitro/gx/gx_obj.h"
#include "nitro/gx/gx_vram.h"
#include "nitro/types.h"

#include <string.h>

//! TODO: fake match
u16 func_02015788(u16 param1) {
    u16 var_r1;
    s32 new_var2;
    s32 var_ip;

    for (var_r1 = 1, var_ip = 10; param1 >= var_ip; var_r1++) {
        new_var2 = 10;

        if (!var_ip) {
            new_var2 = 10;
        }

        var_ip *= new_var2;
        var_ip = var_ip & 0xFFFFFFFFFFFFFFFF;
    }

    return var_r1;
}

u8 func_020157c0(u8 param1, s32 param2) {
    u8 var_r0 = param1;

    for (s32 var_r2 = 0; var_r2 < param2; var_r2++) {
        s32 temp_r0 = var_r0 >> 1;

        if (var_r0 & 1) {
            var_r0 = temp_r0 | 0x80;
        } else {
            var_r0 = temp_r0 & 0x7F;
        }
    }

    return var_r0;
}

u8 func_020157f0(u8 param1, s32 param2) {
    u8 var_r0 = param1;

    for (s32 var_r2 = 0; var_r2 < param2; var_r2++) {
        s32 temp_r0 = var_r0 << 1;

        if (var_r0 & 0x80) {
            var_r0 = temp_r0 | 0x01;
        } else {
            var_r0 = temp_r0 & 0xFE;
        }
    }

    return var_r0;
}

void func_02015820(VecFx32* param1, const VecFx32* param2, fx32 param3, fx16 param4, fx16 param5) {
    fx32 value;
    fx32 x;
    fx32 y;
    fx32 z;

    value = FX_MUL(param3, COS(param4));

    x = param2->x;
    y = param2->y;
    z = param2->z;

    x += FX_MUL(value, SIN(param5));
    y += FX_MUL(param3, SIN(param4));
    z += FX_MUL(value, COS(param5));

    param1->x = x;
    param1->y = y;
    param1->z = z;
}

void func_020158e8(fx32* param1, fx16* param2, fx16* param3, const VecFx32* param4, const VecFx32* param5) {
    fx32 temp_r6  = param5->x - param4->x;
    fx32 temp_r7  = param5->y - param4->y;
    fx32 temp_r11 = param5->z - param4->z;

    *param1 = FX_Sqrt(FX_MUL(temp_r6, temp_r6) + FX_MUL(temp_r7, temp_r7) + FX_MUL(temp_r11, temp_r11));
    func_01ffb5f0(FX_MUL(temp_r6, temp_r6) + FX_MUL(temp_r11, temp_r11));

    *param3 = FX_Atan2Idx(temp_r6, temp_r11);
    *param2 = FX_Atan2Idx(temp_r7, FX_GetSqrtResult());
}

fx32 func_0201599c(fx32 param1, fx32 param2, fx32 param3, fx32 param4, fx32 param5) {
    s32 pow    = POW_2(param1);
    s32 mul    = FX_MUL(pow, param1);
    s32 value1 = -2 * mul + 3 * pow;
    s64 value2 = 0x1000000 - (s64) value1;
    s32 value3 = (mul - 2 * pow) + (param1 << 12);
    s32 value4 = mul - pow;

    s64 value5 = value2 * param2;
    value5 += (s64) value1 * param3;
    value5 += (s64) value3 * param4;
    value5 += (s64) value4 * param5;

    return (value5 + 0x1000000) >> 24;
}

fx32 func_02015a18(fx32 param1, fx32 param2, fx32 param3, fx32 param4, fx32 param5, fx32 param6, fx32 param7) {
    fx32 temp_r0_2;
    fx32 temp_r1;
    fx32 temp_r3_2;
    fx32 temp_r4;
    fx32 temp_r5;
    fx32 temp_r7;
    fx32 mul1;
    fx32 mul2;
    fx32 mul3;
    fx32 mul4;
    fx32 mul5;

    temp_r4   = param1 - param2;
    temp_r0_2 = FX_Div(temp_r4, param5 - param2);

    mul5      = FX_MUL(temp_r0_2, temp_r0_2);
    temp_r3_2 = temp_r0_2 * 2;
    temp_r7   = mul5 - temp_r0_2;

    mul3    = FX_MUL(param4, temp_r7);
    mul4    = FX_MUL(param7, temp_r7);
    temp_r1 = FX_MUL(temp_r3_2, temp_r7);
    temp_r5 = FX_MUL(temp_r0_2, param4) - (param4 + mul3 + mul4);

    mul2 = FX_MUL(temp_r4, temp_r5);
    mul1 = FX_MUL(temp_r1, param3 - param6);

    return param3 + mul1 - mul2;
}

static const wchar_t data_0203e2b0[] = {
    '　', '　', '　', '　', '　', '・', 'ヲ', 'ァ', 'ィ', 'ゥ', 'ェ', 'ォ', 'ャ', 'ュ', 'ョ', 'ッ',
    'ー', 'ア', 'イ', 'ウ', 'エ', 'オ', 'カ', 'キ', 'ク', 'ケ', 'コ', 'サ', 'シ', 'ス', 'セ', 0x835C /*ソ*/,
    'タ', 'チ', 'ツ', 'テ', 'ト', 'ナ', 'ニ', 'ヌ', 'ネ', 'ノ', 'ハ', 'ヒ', 'フ', 'ヘ', 'ホ', 'マ',
    'ミ', 'ム', 'メ', 'モ', 'ヤ', 'ユ', 'ヨ', 'ラ', 'リ', 'ル', 'レ', 'ロ', 'ワ', 'ン', '゛', '゜',
};

wchar_t func_02015af4(wchar_t c) {
    if (c < 0x8000) {
        return c;
    }

    for (s32 var_r3 = 0; var_r3 < ARRAY_LEN(data_0203e2b0); var_r3++) {
        if (c == data_0203e2b0[var_r3]) {
            return (wchar_t) (var_r3 + 0x80);
        }
    }

    return L'?';
}

bool func_02015b38(wchar_t c) {
    bool ret = false;

    switch (c) {
        case 'ガ':
        case 'ギ':
        case 'グ':
        case 'ゲ':
        case 'ゴ':
        case 'ザ':
        case 'ジ':
        case 'ズ':
        case 'ゼ':
        case 'ゾ':
        case 'ダ':
        case 'ヂ':
        case 'ヅ':
        case 'デ':
        case 'ド':
        case 'バ':
        case 'ビ':
        case 'ブ':
        case 'ベ':
        case 'ボ':
            ret = true;
            break;
        default:
            break;
    }

    return ret;
}

bool func_02015c1c(wchar_t c) {
    bool ret = false;

    switch (c) {
        case 'パ':
        case 'ピ':
        case 'プ':
        case 'ペ':
        case 'ポ':
            ret = true;
        default:
            break;
    }

    return ret;
}

bool func_02015c84(u16 value, char* pDst, size_t size) {
    char buf[5];
    char* p = buf + 5;

    do {
        *--p  = '0' + (value % 10);
        value = value / 10;
    } while (value != 0);

    size_t len = (buf + 5) - p;
    if (len < size) {
        char* end = p + len;
        while (p != end) {
            *pDst++ = *p++;
        }

        *pDst = '\0';
        return true;
    }

    return false;
}

bool func_02015d18(unk32 param1, wchar_t* param2, unk32 param3) {
    wchar_t buf[11];
    bool neg = param1 < 0;

    if (neg) {
        param1 = -param1;
    }

    wchar_t* pBuf = buf + ARRAY_LEN(buf);
    do {
        *--pBuf = L'0' + (param1 % 10);
        param1  = param1 / 10;
    } while (param1 != 0);

    u32 value = buf + ARRAY_LEN(buf) - pBuf;

    if (neg) {
        if (value + 1 < param3) {
            *param2++ = L'-';
        } else {
            return false;
        }
    } else if (value >= param3) {
        return false;
    }

    wchar_t* end = pBuf + value;
    while (pBuf != end) {
        *param2++ = *pBuf++;
    }

    *param2 = L'\0';
    return true;
}

bool func_02015dec(unk32 param1, wchar_t* param2, unk32 param3) {
    wchar_t buf[11];
    wchar_t* pBuf = buf + ARRAY_LEN(buf);

    do {
        *--pBuf = L'0' + (param1 % 10);
        param1  = param1 / 10;
    } while (param1 != 0);

    u32 value = buf + ARRAY_LEN(buf) - pBuf;
    if (param3 <= value) {
        return false;
    }

    for (u32 i = 0; i < (param3 - 1 - value); i++) {
        *param2++ = L'0';
    }

    wchar_t* end = pBuf + value;
    while (pBuf != end) {
        *param2++ = *pBuf++;
    }

    *param2 = L'\0';
    return true;
}

void func_02015ea8(u32 resourceId, char* param2) {
    char buf[8];
    char* pBuf = buf;
    s32 n      = 0;

    while (resourceId != 0) {
        *pBuf++ = resourceId;
        n++;
        resourceId >>= 8;
    }

    char* end = param2 + n;
    pBuf--;

    while (param2 != end) {
        *param2++ = *pBuf--;
    }
}

fx32 func_02015ef8(GXOBJVRamModeChar mode) {
    switch (mode) {
        case GX_OBJVRAMMODE_CHAR_2D:
        case GX_OBJVRAMMODE_CHAR_1D_32K:
            return 32;
        case GX_OBJVRAMMODE_CHAR_1D_64K:
            return 64;
        case GX_OBJVRAMMODE_CHAR_1D_128K:
            return 128;
        case GX_OBJVRAMMODE_CHAR_1D_256K:
            return 256;
        default:
            break;
    }

    return 0;
}

void func_02015f74(bool doSub, GXOamAttr* oam, unk32 param2, unk32 param3) {
    GXOBJVRamModeChar mode;

    if (param3 == 0) {
        return;
    }

    if (!doSub) {
        mode = GX_GetOBJVRamModeChar();
    } else {
        mode = GXS_GetOBJVRamModeChar();
    }

    fx32 value = FX_DivS32(param3, func_02015ef8(mode));

    for (u32 i = 0; i < param2; i++) {
        G2_SetOBJCharName(oam, G2_GetOBJCharName(oam) + value);
        oam++;
    }
}

bool func_02016004(const Vec2s* pPos, s32 param2) {
    if (pPos->y + param2 < 0 || pPos->y >= GX_LCD_SIZE_Y) {
        return true;
    }

    return false;
}

bool func_02016028(GXOamShape shape, const Vec2s* param2) {
    switch (shape) {
        case GX_OAM_SHAPE_8x8:
        case GX_OAM_SHAPE_16x8:
        case GX_OAM_SHAPE_32x8:
            if (func_02016004(param2, 8)) {
                return false;
            }
            break;
        case GX_OAM_SHAPE_8x16:
        case GX_OAM_SHAPE_16x16:
        case GX_OAM_SHAPE_32x16:
            if (func_02016004(param2, 16)) {
                return false;
            }
            break;
        case GX_OAM_SHAPE_8x32:
        case GX_OAM_SHAPE_16x32:
        case GX_OAM_SHAPE_32x32:
        case GX_OAM_SHAPE_64x32:
            if (func_02016004(param2, 32)) {
                return false;
            }
            break;
        case GX_OAM_SHAPE_32x64:
        case GX_OAM_SHAPE_64x64:
            if (func_02016004(param2, 64)) {
                return false;
            }
            break;
        default:
            break;
    }

    return true;
}

void func_0201615c(Vec2s* param1, unk16 param2, unk32 param3) {
    UnkStruct_func_02019590* ptr = data_0204a110.func_02019590(param2, param3);

    switch (ptr->unk_00_12) {
        case 0:
            param1->x = ptr->unk_00_00;
            break;
        case 1:
            param1->x = ptr->unk_00_00 - ptr->unk_04_b_07;
            break;
        case 2:
            param1->x = ptr->unk_00_00 - ptr->unk_04_a_00;
            break;
        default:
            break;
    }

    switch (ptr->unk_02_12) {
        case 0:
            param1->y = ptr->unk_02_00;
            break;
        case 1:
            param1->y = ptr->unk_02_00 - ptr->unk_04_b_09;
            break;
        case 2:
            param1->y = ptr->unk_02_00 - ptr->unk_04_a_08;
            break;
        default:
            break;
    }
}

void func_02016330(void* pDst, const char* path);

void func_02016250(void* pDst, const char* narcPath, const char* filename) {
    SimpleArchiveMount mount(narcPath, true);
    MapObjectProfile_Derived2_20_Base_18 stack;
    mount.func_020154ec(stack.mDrive);

    wchar_t nclrPath[32];
    nclrPath[0]                       = L'\0';
    nclrPath[ARRAY_LEN(nclrPath) - 1] = L'\0';

    strncpy((char*) nclrPath, stack.mDrive, sizeof(nclrPath) - 1);

    const char* str = ":";
    size_t len      = strlen((char*) nclrPath);
    strncpy((char*) nclrPath + len, str, sizeof(nclrPath) - 1 - len);

    len = strlen((char*) nclrPath);
    strncpy((char*) nclrPath + len, filename, sizeof(nclrPath) - 1 - len);

    const char* pNCLR = ".nclr";
    len               = strlen((char*) nclrPath);
    strncpy((char*) nclrPath + len, pNCLR, sizeof(nclrPath) - 1 - len);

    func_02016330(pDst, (char*) nclrPath);
}

void func_02016330(void* pDst, const char* pPath) {
    FileLoaderMounted loader(pPath);
    MI_CpuCopy16(func_020164a0(&loader)->mUnk_0C, pDst, 0x200);
}
