#include "Game/GameModeStartUp.hpp"
#include "System/OverlayManager.hpp"

#include <nitro/fs.h>
#include <nitro/gx.h>
#include <nitro/os.h>

extern "C" void NitroStartUp() {
    OS_Init();
    OS_InitTick();
    OS_InitAlarm();
    GX_Init();
    GX_SetMasterBrightness(16);
    GXS_SetMasterBrightness(16);
    OS_EnableIrq();
    OS_EnableInterrupts();
    FS_Init(1);
    gOverlayManager.Load(OverlaySlot_4, OverlayIndex_StartUp);
    func_ov018_020c4e8c();
}
