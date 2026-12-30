#include "Unknown/UnkStruct_02049b80.hpp"
#include "CommonFuncs.hpp"
#include "Debug/GfxPrint.hpp"
#include "Unknown/UnkStruct_ov017_020c3f70.hpp"
#include "global.h"
#include "nitro/os/os_thread.h"
#include "types.h"

DECL_STATIC_INSTANCE(UnkStruct_02049b80);

static const u16 data_0203e0d8[] = {0x0E, 0x12};

void UnkStruct_02049b80::func_02013e80() {
    OSIntrMode interrupts    = OS_DisableInterrupts();
    OSThread* pCurrentThread = OS_GetCurrentThread();

    if (this->mppThread != NULL) {
        *this->mppThread = pCurrentThread;
    }

    this->mppThread++;
    pCurrentThread->unk_64 = 0x00;
    OS_RescheduleThread();

    OS_RestoreInterrupts(interrupts);
}

void UnkStruct_02049b80::func_02013ecc(unk32 param1, UnkCallback param2, unk32 param3) {
    this->mUnk_0C[param1]->func_02013df0(param2, param3);
}

void UnkStruct_02049b80::func_02013ee8(unk32 param1, HeapIndex heapIndex) {
    if (this->mUnk_1C[param1] == 0) {
        this->mUnk_14[param1] = ::operator new(0x800, heapIndex);
        this->mUnk_0C[param1] =
            new(heapIndex) UnkStruct_ov017_020c3f70_Base(this->mUnk_14[param1], 0x800, data_0203e0d8[param1]);
    }

    this->mUnk_1C[param1]++;
}

void UnkStruct_02049b80::func_02013f80(unk32 param1) {
    s32 temp_r2;
    s32 temp_r3;
    void* temp_r0_2;
    void** temp_r0;

    this->mUnk_1C[param1]--;

    if (this->mUnk_1C[param1] != 0) {
        return;
    }

    DELETE(this->mUnk_0C[param1]);
    FREE(this->mUnk_14[param1]);
}

void UnkStruct_02049b80::func_02013fec(unk32 param1, UnkStruct_ov017_020c3f70_Base* param2) {
    this->mUnk_0C[param1] = param2;
}

static const char* const data_0203e0dc[] = {
    "ネル", // "null" ("neru")
    "オキ", // "ok" ("oki")
    "シニ", // "dead" ("shini")
};

void UnkStruct_02049b80::PrintThreads(void) {
    Vec2b sp1E;
    sp1E.x = 21;
    sp1E.y = 0;
    GfxPrint_Print(ScreenType_Top, &sp1E, 0, 0, "SP");

    Vec2b sp1C;
    sp1C.x = 0;
    sp1C.y = 0;
    GfxPrint_Print(ScreenType_Top, &sp1C, 0, 0, "id pri state address");

    Vec2b sp1A;
    sp1A.x = 0;
    sp1A.y = 1;
    GfxPrint_Print(ScreenType_Top, &sp1A, 0, 0, "--------------------");

    s32 var_r9 = 0;
    for (OSThread* var_r10 = OS_GetThreadInfo()->list; var_r10 != NULL; var_r10 = var_r10->nextPrio) {
        char tag = var_r10 == OS_GetCurrentThread() ? '*' : ' ';

        Vec2b sp18;
        sp18.x = 0;
        sp18.y = var_r9 + 2;
        GfxPrint_Printf(ScreenType_Top, &sp18, 0, 0, "%02d:%c%2d %s 0x%08X%c\n", var_r10->unk_6c, tag, var_r10->prio,
                        data_0203e0dc[var_r10->unk_64], var_r10);

        var_r9++;
    }
}
