#include "Actor/ActorManager.hpp"
#include "Actor/ActorUnkMLCK.hpp"
#include "CommonFuncs.hpp"
#include "Game/GameModeManager.hpp"
#include "MainGame/AdventureMode.hpp"
#include "MapObject/MapObjectManager.hpp"
#include "MapObject/MapObjectUnkGSST.hpp"
#include "MapObject/MapObjectUnkWDST.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/UnkStruct_02049f8c.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "Unknown/UnkStruct_027e0998.hpp"
#include "Unknown/UnkStruct_027e0cf0.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"
#include "Unknown/UnkStruct_ov000_020b4f70.hpp"
#include "Unknown/UnkStruct_ov063_021641c8.hpp"

#include <nitro/gx.h>

void AdventureModeManager_194_14::vfunc_0C(void) {
    data_0204a088->func_ov000_02061224();

    for (Actor** var_r6 = gpActorManager->mActorTable; var_r6 != gpActorManager->mUnk_08; var_r6++) {
        if (*var_r6 != NULL && (*var_r6)->GetActorId() == ActorId_MLCK) {
            (*(ActorUnkMLCK**) var_r6)->func_ov031_020faeb0();
        }
    }

    UnkStruct_ov000_020b34c4 sp8(MapObjectId_WDST);
    MapObject** temp_r0_2 = gpMapObjManager->func_01fff520(&sp8, gpMapObjManager->mMapObjTable);
    if (gpMapObjManager->mUnk_08 != temp_r0_2) {
        (*(MapObjectUnkWDST**) temp_r0_2)->func_ov094_02173578();
    }

    UnkStruct_ov000_020b34c4 sp0(MapObjectId_GSST);
    MapObject** temp_r0_3 = gpMapObjManager->func_01fff520(&sp0, gpMapObjManager->mMapObjTable);
    if (gpMapObjManager->mUnk_08 != temp_r0_3) {
        (*(MapObjectUnkGSST**) temp_r0_3)->func_ov031_0210cc28();
    }
}

AdventureModeManager_194::AdventureModeManager_194(GameModeManagerBase_104* param1) :
    mUnk_0C(NULL),
    mUnk_10(param1),
    mUnk_38(false),
    mUnk_39(false),
    mUnk_3C(0x1000),
    mUnk_40(0, 0) {
    data_0204a088->func_ov000_020611dc(this, 0x09);
}

void AdventureModeManager_194::vfunc2_08(unk32 param1) {
    if (param1 == 0x01 || param1 == 0x06) {
        this->func_ov031_0210e9b4(true, true);

        if (OverlayManager::IsShrine() && param1 == 1) {
            data_ov063_021641c8.func_ov063_0215ca4c(0x14);
        }
    }
}

void AdventureModeManager_194::vfunc2_0C(unk32 param1) {
    if (param1 != 0x01 && param1 != 0x06) {
        return;
    }

    if (this->mUnk_14.mUnk_0D == this->mUnk_14.mUnk_10h) {
        data_0204a088->func_ov000_02061230();
    }

    if (data_0204a110.mGfxMode != GfxMode_1 && this->mUnk_39) {
        this->mUnk_39 = false;

        func_ov012_020b7e94();
        this->mUnk_0C = func_ov012_020b6520(&this->mUnk_10);
        G2S_SetBG2Priority(0x01);

        if (param1 == 1 && OverlayManager::IsShrine()) {
            data_ov063_021641c8.func_ov063_0215c81c(this->mUnk_0C);
            data_ov063_021641c8.func_ov063_0215d8ec();
            data_ov063_021641c8.func_ov063_0215c868();
        }
    }
}

void AdventureModeManager_194::vfunc_54(unk32 param1, unk32 param2) {

    if (param2 != 1) {
        return;
    }

    GetAdventureModeManager()->func_ov024_020c699c();

    if (data_0204a110.mGfxMode == GfxMode_1) {
        this->mUnk_38          = true;
        data_0204a110.mUnk_DFE = 1;
    }

    this->mUnk_39 = true;
    data_0204a110.func_02019538(0x08, 0x01);
    data_0204a088->func_ov000_02061248();

    if (data_0204a110.mUnk_DF4 == 0) {
        data_0204a110.func_02018c2c();
    }

    if (data_0204a110.mUnk_DC0.mUnk_00) {
        data_0204a110.mUnk_DC0.func_0201dd58(0x01, 0x03);
        this->mUnk_3C = data_0204a110.mUnk_DC0.mUnk_08->func_0201ec30();

        Vec2s sp4;
        UnkSubStruct1_Base2::func_0201e8d4(&sp4, data_0204a110.mUnk_DC0.mUnk_04);
        this->mUnk_40.x = sp4.x;

        Vec2s sp0;
        UnkSubStruct1_Base2::func_0201e8d4(&sp0, data_0204a110.mUnk_DC0.mUnk_04);
        this->mUnk_40.y = sp0.y;
    }

    GXS_SetVisiblePlane(0x1C);
    data_0204a110.mUnk_D9C.func_0201c494(0x02);
    AdventureModeManager_194::func_ov031_0210e9f4();

    if (param1 == 1 && OverlayManager::IsShrine()) {
        data_ov063_021641c8.func_ov063_0215c8d0();
    }

    if (data_ov000_020b4f70 != NULL) {
        data_ov000_020b4f70->func_ov000_0206654c();
    }

    this->mUnk_44         = data_02049f8c.mUnk_00;
    data_02049f8c.mUnk_00 = 0;
    data_027e0d34->func_ov031_020d994c();
}

void AdventureModeManager_194::vfunc2_18(unk32 param1) {
    switch (param1) {
        case 0:
            AdventureModeManager_194::func_ov031_0210ea30();
            break;
        case 1:
            this->func_ov031_0210e9b4(true, true);
            if (OverlayManager::IsShrine() && data_ov063_021641c8.func_ov063_0215c884()) {
                data_ov063_021641c8.func_ov063_0215cb78();
            }
            break;
        default:
            break;
    }
}

void AdventureModeManager_194::vfunc_5C(unk32 param1) {
    switch (param1) {
        case 0:
            break;
        case 1:
            if (this->mUnk_14.mUnk_0D == this->mUnk_14.mUnk_10h) {
                data_0204a088->func_ov000_02061230();
            }
            break;
        default:
            break;
    }
}

void AdventureModeManager_194::vfunc_58(unk32 param1, unk32 param2) {
    if (param2 != 1) {
        return;
    }

    data_0204a110.mUnk_D9C.func_0201c494(0x00);
    this->func_ov031_0210ea30();
    data_027e0d34->func_ov031_020d996c();
    data_0204a110.func_02019538(0x00, 0x01);

    if (data_0204a110.mGfxMode != GfxMode_1 || !this->mUnk_38) {
        if (data_027e0998->func_ov024_020c7354()) {
            GetAdventureModeManager()->func_ov024_020c555c(4);
            GetAdventureModeManager()->func_ov024_020c53e8();
            GetAdventureModeManager()->func_ov024_020c671c();
        } else {
            GetAdventureModeManager()->func_ov024_020c555c(0);
            GetAdventureModeManager()->func_ov024_020c53e8();
            GetAdventureModeManager()->func_ov024_020c66c0();
        }
    }

    if (data_0204a110.mGfxMode != GfxMode_1) {
        if (this->mUnk_38) {
            this->mUnk_38          = false;
            data_0204a110.mUnk_DFE = 1;
        }
    } else if (!this->mUnk_38) {
        data_0204a110.mUnk_DFE = 1;
    }

    UnkStruct_027e0cf0::Destroy();

    if (!(param1 != 0 && param1 != 1)) {
        data_0204a088->func_ov000_02061248();
    }

    if (data_0204a110.mUnk_DF4 == 1) {
        data_0204a110.func_02018c2c();
    }

    if (param1 == 1 && OverlayManager::IsShrine() && data_ov063_021641c8.func_ov063_0215c884()) {
        data_ov063_021641c8.func_ov063_0215ca60(0x14);
    }

    if (data_ov000_020b4f70 != NULL) {
        data_ov000_020b4f70->func_ov000_020665b8();
    }

    unk32 temp_r2 = this->mUnk_3C;
    if (temp_r2 != 0x1000) {
        Vec2s sp10(this->mUnk_40.x, this->mUnk_40.y);
        Vec2s spC(0, 0);

        data_0204a110.mUnk_DC0.func_0201db14(0x1000, temp_r2, &spC, &sp10, 1, 3);

        this->mUnk_3C   = 0x1000;
        this->mUnk_40.x = 0;
        this->mUnk_40.y = 0;
    }

    data_02049f8c.mUnk_00 = this->mUnk_44;
    Gfx_ResetBGsTransform();
}

void AdventureModeManager_194::vfunc_60() {
    this->mUnk_0C = NULL;
}

void AdventureModeManager_194::func_ov031_0210e9b4(bool doBottomScreen, bool doTopScreen) {
    this->mUnk_14.func_0201bb84(0x14, 0x06, 0x14);
    this->mUnk_14.mDoScreen[ScreenType_Bottom] = doBottomScreen;
    this->mUnk_14.mDoScreen[ScreenType_Top]    = doTopScreen;
    data_0204e5f8.func_0201b9a8(&this->mUnk_14);
}

void AdventureModeManager_194::func_ov031_0210e9f4() {
    GXS_SetVisibleWindows(4);

    //! TODO: figure out `G2S_SetWndOutsidePlane`
    REG_WINOUT_SUB = (REG_WINOUT_SUB & ~0x3F00) | 0x3C00;
    REG_WINOUT_SUB = (REG_WINOUT_SUB & ~0x3F) | 0x38;
}

void AdventureModeManager_194::func_ov031_0210ea30() {
    GXS_SetVisibleWindows(0);
    G2S_SetWndOutsidePlane(0, 0);
}

void UnkStruct_027e0cf0::Destroy() {
    delete data_027e0cf0;
}
