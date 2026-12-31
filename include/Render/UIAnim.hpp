#pragma once

#include "math.hpp"
#include "nitro/types.h"
#include "types.h"

class UIAnimBase {
public:
    /* 04 */ u16 mCurFrame;
    /* 06 */ u16 mFrameCount;
    /* 08 */ u16 mStartDelay;
    /* 0A */ bool mPlayForwards;
    /* 0B */ bool mPlayBackwards;
    /* 0C */ bool mDone;
    /* 0D */ u8 mStep;
    /* 10 */ Vec2p mCurPos;
    /* 18 */ Vec2p mStartPos;
    /* 20 */

    UIAnimBase() :
        mCurFrame(0x00),
        mFrameCount(0x00),
        mStartDelay(0x00),
        mPlayForwards(false),
        mPlayBackwards(false),
        mDone(false),
        mStep(0x01) {}

    void StartForwards() {
        this->mPlayForwards  = true;
        this->mPlayBackwards = false;
        this->mDone          = false;

        if (this->mCurFrame == this->mFrameCount) {
            this->mPlayForwards = false;
            this->mDone         = true;
        }
    }

    void StartBackwards() {
        this->mPlayForwards  = false;
        this->mPlayBackwards = true;
        this->mDone          = false;

        if (this->mCurFrame == 0) {
            this->mPlayBackwards = false;
            this->mDone          = true;
        }
    }

    void Stop() {
        this->mCurFrame      = 0;
        this->mPlayForwards  = false;
        this->mPlayBackwards = false;
        this->mDone          = true;
    }

    void InitPlayer(u16 frameCount) {
        this->mCurFrame      = 0;
        this->mFrameCount    = frameCount;
        this->mStartDelay    = 0;
        this->mPlayForwards  = false;
        this->mPlayBackwards = false;
        this->mDone          = false;
    }

    void SetStep(u16 param1, bool isGfxMode1) {
        if (isGfxMode1) {
            param1 *= 2;
        }

        this->mStep = param1;
    }

#pragma region "UPDATE START"
    int GetNextFrame(bool isAdding) {
        int frameCount;
        int nextFrame;

        frameCount = this->mFrameCount;

        if (isAdding) {
            nextFrame = this->mCurFrame + this->mStep;
        } else {
            nextFrame = this->mCurFrame - this->mStep;
        }

        if (nextFrame > frameCount) {
            nextFrame = frameCount;
        } else if (nextFrame < 0) {
            nextFrame = 0;
        }

        return nextFrame;
    }

    void Subprocess1_UnkValueSets(bool doAltBehavior, Vec2p* pEndPos) {
        if (doAltBehavior) {
            unk32 unk_20 = pEndPos->x;
            unk32 unk_24 = pEndPos->y;

            /* TODO: fake match */
            (void) ((f32) unk_20);

            this->mCurPos.x = unk_20;
            this->mCurPos.y = unk_24;
        } else {
            this->mCurPos.x = this->mStartPos.x;
        }
    }

    void Subprocess2_UnkValueSets(bool doAltBehavior) {
        if (doAltBehavior) {
            unk32 unk_18 = this->mStartPos.x;
            unk32 unk_1C = this->mStartPos.y;

            /* TODO: fake match */
            (void) ((f32) unk_18);

            this->mCurPos.x = unk_18;
            this->mCurPos.y = unk_1C;
        } else {
            this->mCurPos.x = this->mCurPos.y;
        }
    }

    void PlayForwards(bool doAltBehavior, Vec2p* pEndPos) {
        if (this->mCurFrame < this->mFrameCount) {
            this->mCurFrame = this->GetNextFrame(true);
            this->StepForwards();

            if (this->mCurFrame >= this->mFrameCount) {
                this->Subprocess1_UnkValueSets(doAltBehavior, pEndPos);
                this->mPlayForwards = false;
                this->mDone         = true;
            }
        }
    }

    void PlayBackwards(bool doAltBehavior) {
        if (this->mCurFrame != 0) {
            this->mCurFrame = this->GetNextFrame(false);
            this->StepBackwards();

            if (this->mCurFrame == 0) {
                this->Subprocess2_UnkValueSets(doAltBehavior);
                this->mPlayBackwards = false;
                this->mDone          = true;
            }
        }
    }

    bool IsPlaying() {
        bool isPlaying = true;

        if (this->mPlayForwards == false && this->mPlayBackwards == false) {
            isPlaying = false;
        }

        return isPlaying;
    }

    const bool IsPlayingForwards() const {
        return this->mPlayForwards;
    }

    const bool IsPlayingBackwards() const {
        return this->mPlayBackwards;
    }

    void Update(bool doAltBehavior = false, Vec2p* pEndPos = NULL) {
        if (this->mStartDelay != 0) {
            s32 nextDelay = this->mStartDelay - this->mStep;

            if (nextDelay > 0xFFFF) {
                nextDelay = 0xFFFF;
            } else if (nextDelay < 0) {
                nextDelay = 0;
            }

            this->mStartDelay = nextDelay;
        } else {
            if (this->IsPlayingForwards()) {
                this->PlayForwards(doAltBehavior, pEndPos);
            } else if (this->IsPlayingBackwards()) {
                this->PlayBackwards(doAltBehavior);
            }
        }
    }

    void GetPos(Vec2s* pOutPos) {
        Vec2s fetch;
        UIAnimBase::GetCurrentPos(&fetch, this);
        Vec2s_Set(&fetch, pOutPos);
    }

    void UpdateAndGetPos(Vec2s* pOutPos, bool doAltBehavior = false, Vec2p* pEndPos = NULL) {
        this->Update(doAltBehavior, pEndPos);
        this->GetPos(pOutPos);
    }
#pragma region "UPDATE END"

    /* 00 */ virtual void StepForwards()  = 0;
    /* 04 */ virtual void StepBackwards() = 0;

    static void GetCurrentPos(Vec2s* pOut, UIAnimBase* thisx);
};

class UIAnim1DInterp16 : public UIAnimBase {
public:
    /* 00 (base) */
    /* 20 */ fx32 mInterpFactor;
    /* 24 */ Vec2p mInterpTangent;
    /* 2C */ fx32 mDelta;
    /* 30 */

    UIAnim1DInterp16();

    /* 00 */ virtual void StepForwards() override;
    /* 04 */ virtual void StepBackwards() override;
    /* 08 */ virtual void ApplyInterpToPos();
    /* 0C */

    // main
    void Setup(u16 frameCount, fx32 curX, fx32 startX, fx32 interpTangentX, fx32 interpTangentY);
    void SetupInterp(u16 frameCount, fx32 curX, fx32 startX, s32 interpType);
    fx16 GetPosX();
};

class UIAnim2DInterp : public UIAnimBase {
public:
    /* 00 (base) */
    /* 20 */ Vec2p mEndPos;
    /* 28 */ unk32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */ fx32 mInterpFactor;
    /* 34 */ Vec2p mInterpTangent;
    /* 3C */ Vec2p mDelta;
    /* 44 */

    UIAnim2DInterp();

    // data_020442f4 vtable
    /* 00 */ virtual void StepForwards() override;
    /* 04 */ virtual void StepBackwards() override;
    /* 08 */ virtual void ApplyInterpToPos();
    /* 0C */

    //! TODO: conflict with UnkStruct_ov019_020d24c8_28_304
    void Setup(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos, fx32 interpTangentX, fx32 interpTangentY);
    void SetupAlt(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos, fx32 interpTangentX, fx32 interpTangentY);
    void SetupInterp(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos, s32 interpType);
};

class UIAnim1DInterp32 : public UIAnimBase {
public:
    /* 00 (vtable) */
    /* 20 */ fx32 mInterpFactor;
    /* 24 */ Vec2p mInterpTangent;
    /* 2C */ fx32 mDelta;
    /* 30 */

    UIAnim1DInterp32();

    // data_0204431c vtable
    /* 00 */ virtual void StepForwards() override;
    /* 04 */ virtual void StepBackwards() override;
    /* 08 */ virtual void ApplyInterpToPos();

    void Setup(u16 frameCount, fx32 curX, fx32 startX, fx32 interpTangentX, fx32 interpTangentY);
    void SetupInterp(u16 frameCount, fx32 curX, fx32 startX, s32 interpType);
    fx32 GetPosX();
};

class UIAnim1DInterp8 : public UIAnimBase {
public:
    /* 00 (base) */
    /* 20 */ fx32 mInterpFactor;
    /* 24 */ Vec2p mInterpTangent;
    /* 2C */ fx32 mDelta;
    /* 30 */

    UIAnim1DInterp8();

    // data_02044330 vtable
    /* 00 */ virtual void StepForwards() override;
    /* 04 */ virtual void StepBackwards() override;
    /* 08 */ virtual void ApplyInterpToPos();
    /* 0C */

    void Setup(u16 frameCount, fx32 curX, fx32 startX, fx32 interpTangentX, fx32 interpTangentY);
    void SetupInterp(u16 frameCount, fx32 curX, fx32 startX, s32 interpType);
    u8 GetPosX();
};

class UIAnim2DLinear : public UIAnimBase {
public:
    /* 00 (base) */
    /* 20 */ fx32 mEndPosX;
    /* 24 */ fx32 mEndPosY;
    /* 28 */ unk32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */ fx32 mStepX;
    /* 34 */ fx32 mStepY;
    /* 38 */

    UIAnim2DLinear();

    /* 00 */ virtual void StepForwards() override;
    /* 04 */ virtual void StepBackwards() override;

    // main
    void Setup(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos);

    static void GetCurrentPos(Vec2s* pOut, UIAnim2DLinear* thisx);
};

class UIAnim1DLinear : public UIAnimBase {
public:
    /* 00 (base) */
    /* 20 */ fx32 mStepX;
    /* 24 */

    void SetupImpl(u16 frameCount, s32 param2, s32 param3) {
        this->InitPlayer(frameCount);

        this->mCurPos.x   = INT_TO_FX32(param2);
        this->mCurPos.y   = this->mCurPos.x;
        this->mStartPos.x = INT_TO_FX32(param3);
        this->mStepX      = FX_Div(INT_TO_FX32(param3 - param2), INT_TO_FX32(frameCount));
    }

    /* 00 */ virtual void StepForwards() override;
    /* 04 */ virtual void StepBackwards() override;
};

class UIAnim1DLinear16 : public UIAnim1DLinear {
public:
    /* 00 (base) */
    /* 24 */

    UIAnim1DLinear16();

    // data_020442c4 vtable

    // main
    void Setup(u16 frameCount, unk32 param2, unk32 param3);
    fx16 GetPosX();

    static void func_0201ef78(Vec2s* pOut, UIAnim1DLinear16* thisx);
};

class UIAnim1DLinear8 : public UIAnim1DLinear {
public:
    /* 00 (base) */
    /* 24 */

    UIAnim1DLinear8();

    // data_020442d4 vtable

    // main
    void Setup(u16 frameCount, unk32 param2, unk32 param3);
    u8 GetPosX();
};
