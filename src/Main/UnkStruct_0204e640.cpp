#include "Unknown/UnkStruct_0204e640.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "nitro/gx/gx_init.h"
#include "nitro/os/os_irq.h"
#include "nitro/reg.h"
#include "types.h"

DECL_STATIC_INSTANCE(UnkStruct_0204e640);

unk32 UnkStruct_0204e640::func_0201bdc0(PlaceHolder param1) {
    (void) ((f32) param1.dummy);
    return 0x00;
}

void UnkStruct_0204e640::func_0201bdd0() {
    data_0204e640.mUnk_00->vfunc_04();
    REG_IRQ |= 0x02;
}

bool UnkStruct_0204e640::func_0201be08(UnkStruct_0204a110_Sub6* param1) {
    if (this->mUnk_00 != NULL) {
        return false;
    }

    this->mUnk_00 = param1;
    return true;
}

void UnkStruct_0204e640::func_0201be20() {
    this->mUnk_04 = true;
}

void UnkStruct_0204e640::func_0201be2c(unk8* param1) {
    if (this->mUnk_00 == NULL) {
        return;
    }

    OSIntrMode temp_r6 = OS_DisableInterrupts();

    if (!(REG_IE & 2)) {
        OS_EnableIrqMask(2);
        GX_HBlankIntr(TRUE);
    }

    this->mUnk_00->vfunc_00(param1);

    if (this->mUnk_04) {
        OS_DisableIrqMask(2);
        GX_HBlankIntr(FALSE);
        this->mUnk_00 = NULL;
        this->mUnk_04 = false;
    }

    OS_RestoreInterrupts(temp_r6);
}
