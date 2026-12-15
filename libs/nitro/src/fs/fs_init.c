#include "nitro/fs.h"

static BOOL FSi_Initialized;

void FS_Init(u32 dmaCount) {
    if (FSi_Initialized) {
        return;
    }

    FSi_Initialized = true;
    FSi_InitRom(dmaCount);

#if NITRO_VERSION != 0x04027539
    FS_func_0060();
#endif
}

BOOL FS_IsInitialized() {
    return FSi_Initialized;
}
