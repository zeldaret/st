#include "nitro/gx/gx_bank.h"
#include "nitro/gx/gx_load.h"

typedef struct GXStruct_02042b7c {
    /* 00 */ u16 unk_00;
    /* 02 */ u16 unk_02;
    /* 04 */ u16 unk_04;
    /* 06 */
} GXStruct_02042b7c;

static u32 GX_data_0204e6a8;
static u32 GX_data_0204e6ac;
static u32 GX_data_0204e6a4;
static u32 GX_data_0204e6bc;
static u32 GX_data_0204e6a0;
static u32 GX_data_0204e6b0;
static u32 GX_data_0204e6b4;
static u32 GX_data_0204e6b8;

static const GXStruct_02042b7c data_02042b7c[] = {
    {0x0000, 0x0000, 0x0000}, {0x6800, 0x0000, 0x0000}, {0x6820, 0x0000, 0x0000}, {0x6800, 0x0000, 0x0000},
    {0x6840, 0x0000, 0x0000}, {0x6800, 0x6840, 0x0020}, {0x6820, 0x0000, 0x0000}, {0x6800, 0x0000, 0x0000},
    {0x6860, 0x0000, 0x0000}, {0x6800, 0x6860, 0x0020}, {0x6820, 0x6860, 0x0020}, {0x6800, 0x6860, 0x0040},
    {0x6840, 0x0000, 0x0000}, {0x6800, 0x6840, 0x0020}, {0x6820, 0x0000, 0x0000}, {0x6800, 0x0000, 0x0000},
};

static const u16 data_02042b6c[] = {0x0000, 0x6880, 0x6890, 0x6880, 0x6894, 0x0000, 0x6890, 0x6880};

void GX_BeginLoadTex() {
    GX_data_0204e6b4 = GX_ResetBankForTex();
    GX_data_0204e6a4 = data_02042b7c[GX_data_0204e6b4].unk_00 << 0x0C;
    GX_data_0204e6b8 = data_02042b7c[GX_data_0204e6b4].unk_02 << 0x0C;
    GX_data_0204e6bc = data_02042b7c[GX_data_0204e6b4].unk_04 << 0x0C;
}

void GX_LoadTex(void* ptr, u32 offset, u32 size) {
    void* var_r2;
    void* temp_r4 = (void*) GX_data_0204e6b8;

    if (temp_r4 == 0) {
        var_r2 = (void*) GX_data_0204e6a4 + offset;
    } else if (offset + size < GX_data_0204e6bc) {
        var_r2 = (void*) GX_data_0204e6a4 + offset;
    } else if (offset >= GX_data_0204e6bc) {
        var_r2 = (temp_r4 + offset) - GX_data_0204e6bc;
    } else {
        u32 temp_r5 = GX_data_0204e6bc - offset;
        GX_LoadVram32(ptr, (void*) GX_data_0204e6a4 + offset, temp_r5);
        GX_UnkInline1(ptr + temp_r5, temp_r4, size - temp_r5);
        return;
    }

    GX_UnkInline1(ptr, var_r2, size);
}

void GX_EndLoadTex(void) {
    if (GX_defaultDma != -1) {
        MI_WaitDma(GX_defaultDma);
    }

    GX_SetBankForTex(GX_data_0204e6b4);
    GX_data_0204e6bc = 0;
    GX_data_0204e6b8 = 0;
    GX_data_0204e6a4 = 0;
    GX_data_0204e6b4 = 0;
}

void GX_BeginLoadTexPltt(void) {
    s32 temp_r0      = GX_ResetBankForTexPltt();
    GX_data_0204e6ac = temp_r0;
    GX_data_0204e6a8 = data_02042b6c[temp_r0 >> 4] << 0x0C;
}

void GX_LoadTexPltt(void* ptr, u32 offset, u32 size) {
    GX_UnkInline1(ptr, (void*) GX_data_0204e6a8 + offset, size);
}

void GX_EndLoadTexPltt(void) {
    if (GX_defaultDma != -1) {
        MI_WaitDma(GX_defaultDma);
    }

    GX_SetBankForTexPltt(GX_data_0204e6ac);
    GX_data_0204e6ac = 0;
    GX_data_0204e6a8 = 0;
}

void func_02025e80(void) {
    u32 temp_r0;

    temp_r0          = GX_ResetBankForClearImage();
    GX_data_0204e6a0 = temp_r0;

    switch (temp_r0) {
        case 2:
        case 3:
            GX_data_0204e6b0 = 0x06800000;
            return;
        case 8:
        case 12:
            GX_data_0204e6b0 = 0x06840000;
            return;
        case 1:
            GX_data_0204e6b0 = 0x067E0000;
            return;
        case 4:
            GX_data_0204e6b0 = 0x06820000;
            return;
            return;
        default:
            return;
    }
}

void func_02025f10(void* arg0, u32 arg1) {
    GX_UnkInline1(arg0, (void*) GX_data_0204e6b0, arg1);
}

void func_02025f74(void* arg0, u32 arg1) {
    GX_UnkInline1(arg0, (void*) GX_data_0204e6b0 + 0x20000, arg1);
}

void func_02025fdc(void) {
    if (GX_defaultDma != -1) {
        MI_WaitDma(GX_defaultDma);
    }

    GX_SetBankForClearImage(GX_data_0204e6a0);
    GX_data_0204e6a0 = 0;
    GX_data_0204e6b0 = 0;
}
