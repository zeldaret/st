#include "nitro/mic.h"
#include "global.h"
#include "nitro/os.h"
#include "nitro/pxi.h"
#include "nitro/reg.h"
#include "nitro/types.h"

static void MicCommonCallback(u32 arg0, u32 arg1, u32 arg2);
static BOOL MicStartAutoSampling(u32 arg0, u32 arg1, u32 arg2, u8 arg3);
static BOOL MicStopAutoSampling(void);
static void MicGetResultCallback(s32 arg0, s32 arg1);
static void MicWaitBusy();

static u16 MIC_data_021fb4ec;
static u16* MIC_data_021fb508;
static u32 MIC_data_021fb4f0;
static u32 MIC_data_021fb504;
static u32 MIC_data_021fb4f8;
static u32 MIC_data_021fb4fc;
static void (*MIC_data_021fb500)(u32, u32);
static void (*MIC_data_021fb4f4)(s32, s32);

THUMB_BEGIN

void MIC_Init(void) {
    if (MIC_data_021fb4ec != 0) {
        return;
    }
    MIC_data_021fb4ec = 1;
    MIC_data_021fb4f0 = 0;
    MIC_data_021fb4f4 = 0;
    PXI_Init();
    while (!PXI_IsCallbackReady(9, 1)) {
    }
    REG_027FFF90 = 0;
    PXI_SetFifoRecvCallback(9, MicCommonCallback);
}

THUMB_END

s32 MIC_StartAutoSamplingAsync(const MIC_UnkStruct2* arg0, void (*arg1)(s32, s32), s32 arg2) {
    s32 var_r1;
    u32 var_r0;
    u8 var_r5;
    OSIntrMode irq;

    if (arg0->unk_04 & 0x1F) {
        return 2;
    } else if (arg0->unk_08 & 0x1F) {
        return 2;
    } else if (arg0->unk_08 == 0) {
        return 2;
    } else if (arg0->unk_0c < 0x400U) {
        return 2;
    }
    switch (arg0->unk_00) {
        case 0:
            var_r1 = 0;
            break;
        case 1:
            var_r1 = 1;
            break;
        case 2:
            var_r1 = 2;
            break;
        case 3:
            var_r1 = 3;
            break;
        case 4:
            var_r1 = 5;
            break;
        case 5:
            var_r1 = 7;
            break;
        default:
            return 2;
    }
    if (arg0->unk_10 != 0) {
        var_r0 = (u8) (0x10 | var_r1);
    } else {
        var_r0 = (u8) var_r1;
    }
    var_r5 = var_r0;
    irq    = OS_DisableInterrupts();
    if (MIC_data_021fb4f0 != 0) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    MIC_data_021fb4f0 = 1;
    OS_RestoreInterrupts(irq);
    MIC_data_021fb4f4 = arg1;
    MIC_data_021fb4f8 = arg2;
    MIC_data_021fb500 = arg0->unk_14;
    MIC_data_021fb504 = arg0->unk_18;
    if (MicStartAutoSampling(arg0->unk_04, arg0->unk_08, arg0->unk_0c, var_r5)) {
        return 0;
    }
    return 3;
}

s32 MIC_StartAutoSampling(const MIC_UnkStruct2* arg0) {
    s32 temp_r0;

    temp_r0           = MIC_StartAutoSamplingAsync(arg0, MicGetResultCallback, 0);
    MIC_data_021fb4fc = temp_r0;
    if (temp_r0 == 0) {
        MicWaitBusy();
    }
    return MIC_data_021fb4fc;
}

s32 MIC_StopAutoSamplingAsync(void (*arg0)(s32, s32), s32 arg1) {
    OSIntrMode irq;

    irq = OS_DisableInterrupts();
    if (MIC_data_021fb4f0 != 0) {
        OS_RestoreInterrupts(irq);
        return 1;
    }
    MIC_data_021fb4f0 = 1;
    OS_RestoreInterrupts(irq);
    MIC_data_021fb4f4 = arg0;
    MIC_data_021fb4f8 = arg1;
    if (MicStopAutoSampling()) {
        return 0;
    }
    return 3;
}

s32 MIC_StopAutoSampling(void) {
    s32 temp_r0;

    temp_r0           = MIC_StopAutoSamplingAsync(MicGetResultCallback, 0);
    MIC_data_021fb4fc = temp_r0;
    if (temp_r0 == 0) {
        MicWaitBusy();
    }
    return MIC_data_021fb4fc;
}

s32 MIC_GetLastSamplingAddress(void) {
    return REG_027FFF90;
}

static void MicCommonCallback(u32 arg0, u32 arg1, u32 arg2) {
    s32 var_r0;
    int new_var;
    void (*temp_r3)(s32, s32);
    u8 new_var2;
    void (*temp_r2)(s32, s32);
    u32 temp_r1;

    if (arg2 != 0) {
        if (MIC_data_021fb4f0 != 0) {
            MIC_data_021fb4f0 = 0;
        }

        temp_r2 = MIC_data_021fb4f4;
        if (temp_r2 != 0) {
            MIC_data_021fb4f4 = 0;
            temp_r2(6, MIC_data_021fb4f8);
        }
    }

    new_var2 = (u8) ((u32) arg1);
    (void) ((f32) new_var2);
    new_var = 0x7F00;
    temp_r1 = (u32) ((new_var & arg1) << 8) >> 0x10;

    switch ((u16) (u32) new_var2) {
        case 0:
            var_r0 = 0;
            break;
        case 1:
            var_r0 = 4;
            break;
        case 2:
            var_r0 = 2;
            break;
        case 3:
            var_r0 = 5;
            break;
        case 4:
            var_r0 = 1;
            break;
        default:
            var_r0 = 6;
            break;
    }

    if (temp_r1 == 0x51) {
        if (MIC_data_021fb500 != 0) {
            MIC_data_021fb500(var_r0, MIC_data_021fb504);
        }
    } else {
        if ((temp_r1 == 0x40) && (MIC_data_021fb508 != 0)) {
            *MIC_data_021fb508 = REG_027FFF94;
        }

        if (MIC_data_021fb4f0) {
            MIC_data_021fb4f0 = 0;
        }

        temp_r3 = MIC_data_021fb4f4;
        if (temp_r3 != 0) {
            MIC_data_021fb4f4 = 0;
            temp_r3(var_r0, MIC_data_021fb4f8);
        }
    }
}

static BOOL MicStartAutoSampling(u32 arg0, u32 arg1, u32 arg2, u8 arg3) {
    if (PXI_SendWordByFifo(9, 0x2004100 | arg3, 0) < 0) {
        return false;
    } else if (PXI_SendWordByFifo(9, 0x10000 | (arg0 >> 16), 0) < 0) {
        return false;
    } else if (PXI_SendWordByFifo(9, 0x20000 | (arg0 & 0xffff), 0) < 0) {
        return false;
    } else if (PXI_SendWordByFifo(9, 0x30000 | (arg1 >> 16), 0) < 0) {
        return false;
    } else if (PXI_SendWordByFifo(9, 0x40000 | (arg1 & 0xffff), 0) < 0) {
        return false;
    } else if (PXI_SendWordByFifo(9, 0x50000 | (arg2 >> 16), 0) < 0) {
        return false;
    } else if (PXI_SendWordByFifo(9, 0x01060000 | (arg2 & 0xffff), 0) < 0) {
        return false;
    }
    return true;
}

static BOOL MicStopAutoSampling(void) {
    return PXI_SendWordByFifo(9, 0x03004200, 0) >= 0;
}

static void MicGetResultCallback(s32 arg0, s32 arg1) {
    MIC_data_021fb4fc = arg0;
}

THUMB_DISABLE();

//! TODO: is it really asm?
ASM static void MicWaitBusy(void) {
#if __MWERKS__ && !NITRO_NO_ASM // clang-format off
    ldr r12, =MIC_data_021fb4f0
_4:
    ldr r0, [r12, #0x0]
    cmp r0, #0x1
    beq _4
    bx lr
#else // clang-format on
    while (MIC_data_021fb4f0 == 1) {
    }
#endif
}

THUMB_ENABLE();
