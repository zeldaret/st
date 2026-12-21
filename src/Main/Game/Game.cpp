#include "Game/Game.hpp"
#include "CommonFuncs.hpp"
#include "System/OverlayManager.hpp"
#include "System/Random.hpp"
#include "System/SysHWController.hpp"
#include "Unknown/UnkStruct_02049b74.hpp"
#include "Unknown/UnkStruct_02049b80.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e64c.hpp"
#include "Unknown/UnkStruct_027e0208.hpp"
#include "Unknown/UnkStruct_ov000_020b50c0.hpp"
#include "nitro/gx/enums.h"
#include "versions.h"

#include <nitro/card.h>
#include <nitro/os.h>
#include <nitro/reg.h>

extern MtxFx33 gGeomMatrix;

DECL_STATIC_INSTANCE(Game);

void Game::func_02013184(void) {
    data_02049b80.func_01ff8f40();
    OS_SetIrqCheckFlag();
}

BOOL Game::func_020131b0(void) {
    gHWController.ForceEnableHW(SysHWType_BottomScreen);
    gHWController.ForceEnableHW(SysHWType_TopScreen);
    gHWController.ForceEnableHW(SysHWType_LCD);
    return false;
}

void Game::func_020131ec(void) {
    while (REG_DISPSTAT & 0x01) {
    }

    while (!(REG_DISPSTAT & 0x01)) {
    }
}

void Game::func_02013214(void) {
    NNS_G3dGeFlushBuffer();
    Game::func_020131ec();
    GX_SetMasterBrightness(-0x10);
    GXS_SetMasterBrightness(-0x10);
    GX_DispOn();
    GXS_DispOn();
    func_020196fc();
    data_02049b18.func_02013768();
    GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    gHeapManager.DestroyExecWorkHeap();
}

bool Game::func_0201328c(void) {
    if ((s32) GX_GetVCount() >= 0xBB && !(REG_DISPSTAT & 1)) {
        while (!(REG_DISPSTAT & 1)) {
        }

        return true;
    }

    return false;
}

void Game::func_020132c8() {
    data_02049b80.func_02013e80();
}

void Game::func_020132dc(u32 param1) {
    while (REG_RAM_COUNT->unk_02 != 0) {
    }

    if (gGame.mUnk_14 != NULL) {
        data_02049b18.func_020137e4(data_0204a110.mUnk_004, true);
        gGame.mUnk_14(0x01);
    }

    data_0204a110.func_02018f98();
    gGame.mpCurrentGameMode->vfunc_14();
}

void Game::func_02013354(u32 param1) {
    gGame.mUnk_14(0x00);
}

void Game::func_02013370(unk32 param1) {
    data_0204a110.func_02018c78(param1);
    data_ov000_020b50c0.mUnk_9C = param1;
}

void Game::Run() {
    this->func_ov018_020c48a4();

    do {
        // initialization of the next game mode
        if (this->createCallback != NULL) {
            gHeapManager.DestroyExecWorkHeap();

            {
                SimpleWorkBuffer workBuf(sizeof(GameSaveSlot));
                this->mpSaveSlot = (GameSaveSlot*) workBuf.mpBuffer;

                if (this->mpCurrentGameMode != NULL) {
                    delete this->mpCurrentGameMode;
                }

                func_020196fc();
                data_02049b18.func_02013768();
                this->mFrameCounter = REG_FRAME_COUNTER;

                this->mpCurrentGameMode = this->createCallback();
                this->createCallback    = NULL;
                this->mpCurrentGameMode->vfunc_08();
                this->mpSaveSlot = NULL;
            }

            gHeapManager.CreateExecWorkHeap();
        }

        // update of the current game mode
        if (this->mpCurrentGameMode != NULL) {
            if (this->mUnk_08 != NULL) {
                this->mUnk_08();
                this->mUnk_08 = NULL;
            }

            if (CARD_IsPulledOut()) {
                CARD_TerminateForPulledOut();
            }

            gHWController.Update();
            data_0204a110.func_02019300(data_0204a110.mUnk_DF8);

            gRandom.UpdateRandomValue();

            bool uVar4 = data_0204a110.func_02019300(data_0204a110.mUnk_DF8);
            data_02049b74.func_02013a44(data_0204a110.mUnk_004);

            if (this->mUnk_14 == NULL) {
                data_02049b18.func_02013840(data_0204a110.mUnk_004, uVar4);
            } else {
                data_02049b18.func_020138f4(uVar4);
            }

            data_0204e64c.func_020201c4(1);
            data_0204a110.func_02019350();

            if (!data_0204a110.func_02019514() && data_0204e64c.mUnk_00.mUnk_0B == 0) {
                this->mpCurrentGameMode->vfunc_0C();
            }

            data_027e0208.mUnk_0EC = 0x1000;
            data_027e0208.mUnk_0F0 = 0x1000;
            data_027e0208.mUnk_0F4 = 0x1000;

            data_027e0208.mUnk_0E0 = 0;
            data_027e0208.mUnk_0E4 = 0;
            data_027e0208.mUnk_0E8 = 0;

            MtxFx33_InitIdentity(&gGeomMatrix);
            data_027e0208.mUnk_0FC = 0;
            NNS_G3dGeFlushBuffer();
            this->mpCurrentGameMode->vfunc_18();
            data_0204a110.func_020194dc();

            if (!data_0204a110.func_02019514()) {
                this->mpCurrentGameMode->vfunc_10();
            }

#if IS_JP
            NNS_G3dGeFlushBuffer();
#endif

            if (data_0204e64c.mUnk_00.mUnk_0B == 0) {
                data_0204a110.func_02019408();
            }

            this->mpCurrentGameMode->vfunc_1C();
            NNS_G3dGeFlushBuffer();
            data_0204a110.func_02019454();
            this->mpCurrentGameMode->vfunc_20();

            if (gLoadedOverlays[OverlaySlot_Second] == OverlayIndex_Second) {
                this->func_ov000_020576d0();
                this->func_ov000_0205770c();
            }
        }

        (void) ((f32) REG_FRAME_COUNTER); // fixes regalloc
        if (this->mFrameCounter + data_0204a110.mUnk_004 - (s32) REG_FRAME_COUNTER > 1) {
            Game::func_0201328c();
        }

        (void) ((f32) REG_FRAME_COUNTER);
        while (this->mFrameCounter + data_0204a110.mUnk_004 - (s32) REG_FRAME_COUNTER > 1) {
            (void) ((f32) REG_FRAME_COUNTER);
            Game::func_020132c8();
        }

        {
            int enabled = OS_DisableInterrupts();
            this->mUnk_1C.func_02013e18(Game::func_020132dc, 0);
            G3_SwapBuffers(GX_SORTMODE_MANUAL, GX_BUFFERMODE_1);
            OS_RestoreInterrupts(enabled);
        }

        Game::func_020132c8();

        if (this->mUnk_18 != NULL) {
            while (this->mUnk_18() != 0) {
                while (!this->mUnk_1C.func_02013e18(Game::func_02013354, 0)) {
                }

                Game::func_020132c8();
            }
        }

        this->mFrameCounter = REG_FRAME_COUNTER;
    } while (true);
}

bool Game::TrySetCreateCallback(GameModeCreateCallback createCallback) {
    if (this->createCallback == NULL) {
        this->createCallback = createCallback;
        return true;
    }

    return false;
}

Game::~Game() {}
