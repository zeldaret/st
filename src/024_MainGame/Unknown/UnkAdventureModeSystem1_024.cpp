#include "MainGame/UnkAdventureModeSystem1.hpp"
#include "Unknown/Common.hpp"

UnkAdventureModeSystem1::UnkAdventureModeSystem1(Vec2s* param1, Vec2s* param2, bool param3) {
    Vec2s local_24;
    Vec2s local_20;

    local_20.x = param2->x;
    local_20.y = param2->y;

    local_24.x = param1->x;
    local_24.y = param1->y;

    this->mUnk_04.SetupInterp(BTN_ID_UNK_08, &local_24, &local_20, 0);

    if (!param3) {
        this->mUnk_04.mCurPos.x      = this->mUnk_04.mEndPos.x;
        this->mUnk_04.mCurPos.y      = this->mUnk_04.mEndPos.y;
        this->mUnk_04.mCurFrame      = this->mUnk_04.mFrameCount;
        this->mUnk_04.mPlayForwards  = false;
        this->mUnk_04.mPlayBackwards = false;
        this->mUnk_04.mDone          = true;
    }
}

UnkAdventureModeSystem1::UnkAdventureModeSystem1(bool param3) {
    if (!param3) {
        this->mUnk_04.mCurPos.x      = this->mUnk_04.mEndPos.x;
        this->mUnk_04.mCurPos.y      = this->mUnk_04.mEndPos.y;
        this->mUnk_04.mCurFrame      = this->mUnk_04.mFrameCount;
        this->mUnk_04.mPlayForwards  = false;
        this->mUnk_04.mPlayBackwards = false;
        this->mUnk_04.mDone          = true;
    }
}

void UnkAdventureModeSystem1::func_ov024_020cab58(Vec2s* param1, Vec2s* param2) {
    Vec2s local_24;
    Vec2s local_20;

    local_20.x = param2->x;
    local_20.y = param2->y;

    local_24.x = param1->x;
    local_24.y = param1->y;

    this->mUnk_04.SetupInterp(BTN_ID_UNK_08, &local_24, &local_20, 0);
}

bool UnkAdventureModeSystem1::func_ov024_020caba4(unk32 param1) {
    this->mUnk_04.Update(true, &this->mUnk_04.mEndPos);

    switch (this->vfunc_00(param1)) {
        case 0:
            if (!this->mUnk_04.mPlayForwards) {
                this->mUnk_04.StartForwards();
            }
            break;
        case 2:
            if (!this->mUnk_04.mPlayBackwards) {
                this->mUnk_04.StartBackwards();
            }
        case 1:
        default:
            break;
    }

    if (this->mUnk_04.mCurPos.x == this->mUnk_04.mStartPos.x && this->mUnk_04.mCurPos.y == this->mUnk_04.mStartPos.y &&
        !this->mUnk_04.mPlayForwards) {
        return true;
    }

    return false;
}

bool UnkAdventureModeSystem1::func_ov024_020cad7c(unk32 param1) {
    bool ret = this->func_ov024_020caba4(param1);

    bool result = true;

    if (!ret) {
        result = false;
    }

    this->mUnk_48->mUnk_2A = result;
    return ret;
}
