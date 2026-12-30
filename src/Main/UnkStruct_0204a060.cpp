#include "Unknown/UnkStruct_0204a060.hpp"
#include "Game/Game.hpp"
#include "Game/GameMode.hpp"
#include "Game/GameModeFileSelect.hpp"
#include "Game/GameModeTitleScreen.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "Unknown/UnkStruct_ov000_020b51b8.hpp"
#include "global.h"
#include "types.h"
#include "versions.h"

//! TODO: dtor issues
// DECL_STATIC_INSTANCE(UnkStruct_0204a060);

THUMB_BEGIN

void UnkStruct_0204a060::vfunc_0C(void) {
    gGame.TrySetCreateCallback(this->createCallback);
}

void UnkStruct_0204a060::func_020183b8(void) {
    GameModeTitleScreen::Create();
}

void UnkStruct_0204a060::func_020183c0(void) {
    this->func_020183d4(false, GameModeTitleScreen::Create, 1);
}

bool UnkStruct_0204a060::func_020183d4(bool param1, GameModeCreateCallback createFunc, unk32 param3) {
    if (this->mUnk_0C) {
        return false;
    }

    this->mUnk_14        = param1 ? 0x00010000 : 0xFFFF0000;
    this->createCallback = createFunc;
    this->func_0201bb84(0x20, 4, 0x20);

    if (param3 != 0) {
        data_ov000_020b51b8.func_ov000_0206d0bc(this->mUnk_1A[0]);
    }

    data_0204e5f8.func_0201b9a8(this);
    return true;
}

GameModeFileSelect* UnkStruct_0204a060::func_02018424(void) {
    gOverlayManager.func_020148d0(OverlayIndex_MainSelect);
    return GameModeFileSelect::Create();
}

THUMB_END

UnkStruct_0204a060::~UnkStruct_0204a060() {}
