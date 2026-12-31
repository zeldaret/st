#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkSystem2_UnkSubSystem9.hpp"
#include "nitro/math.h"

static Vec2p data_0204433c[] = {
    {0x000, 0x000}, {0x6C3, 0x000},  {0x5BC, 0x000},  {0x047, 0x047},
    {0x11E, 0x000}, {-0x047, 0x2C7}, {0x281, -0x047}, {-0x047, 0x281},
};

UIAnim2DInterp::UIAnim2DInterp() {
    this->mDelta.x    = 0;
    this->mDelta.y    = 0;
    this->mEndPos.x   = 0;
    this->mEndPos.y   = 0;
    this->mStartPos.x = 0;
    this->mStartPos.y = 0;

    this->mCurPos = Vec2p::Empty();
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim2DInterp::Setup(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos, fx32 interpTangentX, fx32 interpTangentY) {
    this->InitPlayer(frameCount);
    this->mInterpFactor    = 0;
    this->mInterpTangent.x = interpTangentX;
    this->mInterpTangent.y = interpTangentY;

    fx32 startY = INT_TO_FX32(pStartPos->y);
    fx32 startX = INT_TO_FX32(pStartPos->x);

    this->mCurPos.x = startX;
    this->mCurPos.y = startY;

    this->mStartPos.x = startX;
    this->mStartPos.y = startY;

    fx32 endX = INT_TO_FX32(pEndPos->x);
    fx32 endY = INT_TO_FX32(pEndPos->y);

    this->mEndPos.x = endX;
    this->mEndPos.y = endY;

    Vec2p sp0;
    sp0.x = this->mEndPos.x - this->mStartPos.x;
    sp0.y = this->mEndPos.y - this->mStartPos.y;

    this->mDelta = sp0;
}

void UIAnim2DInterp::SetupAlt(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos, fx32 interpTangentX, fx32 interpTangentY) {
    this->InitPlayer(frameCount);
    this->mInterpFactor    = 0;
    this->mInterpTangent.x = interpTangentX;
    this->mInterpTangent.y = interpTangentY;

    interpTangentY = INT_TO_FX32(pStartPos->y);
    fx32 startX    = INT_TO_FX32(pStartPos->x);

    this->mCurPos.x = startX;
    this->mCurPos.y = interpTangentY;

    this->mStartPos.x = startX;
    this->mStartPos.y = interpTangentY;

    fx32 endX = INT_TO_FX32(pEndPos->x);
    fx32 endY = INT_TO_FX32(pEndPos->y);

    this->mEndPos.x = endX;
    this->mEndPos.y = endY;

    Vec2p delta;
    delta.x = this->mEndPos.x - this->mStartPos.x;
    delta.y = this->mEndPos.y - this->mStartPos.y;

    this->mDelta = delta;
}

void UIAnim2DInterp::SetupInterp(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos, s32 interpType) {
    Vec2s startPos;
    Vec2s endPos;

    endPos   = *pEndPos;
    startPos = *pStartPos;

    this->Setup(frameCount, &startPos, &endPos, data_0204433c[interpType].x, data_0204433c[interpType].y);
}

void UIAnimBase::GetCurrentPos(Vec2s* pOut, UIAnimBase* thisx) {
    fx32 x  = ROUND_FX32(thisx->mCurPos.x);
    fx32 y  = ROUND_FX32(thisx->mCurPos.y);
    pOut->x = x;
    pOut->y = y;
}

void UIAnim2DInterp::ApplyInterpToPos() {
    this->mInterpFactor = CubicSplineInterpolation(INT_TO_FX32(this->mCurFrame), 0, 0, this->mInterpTangent.x,
                                                   INT_TO_FX32(this->mFrameCount), FX32_ONE, this->mInterpTangent.y);
    this->mCurPos.x     = this->mStartPos.x + FX_MUL(this->mDelta.x, this->mInterpFactor);
    this->mCurPos.y     = this->mStartPos.y + FX_MUL(this->mDelta.y, this->mInterpFactor);
}

void UIAnim2DInterp::StepForwards() {
    this->ApplyInterpToPos();
}

void UIAnim2DInterp::StepBackwards() {
    this->ApplyInterpToPos();
}

UIAnim1DInterp8::UIAnim1DInterp8() {
    this->mCurPos.x = FX32_ONE;
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim1DInterp8::Setup(u16 frameCount, fx32 curX, fx32 startX, fx32 interpTangentX, fx32 interpTangentY) {
    this->InitPlayer(frameCount);
    this->mInterpFactor    = 0;
    this->mInterpTangent.x = interpTangentX;
    this->mInterpTangent.y = interpTangentY;
    this->mCurPos.x        = INT_TO_FX32(curX);
    this->mCurPos.y        = this->mCurPos.x;
    this->mStartPos.x      = INT_TO_FX32(startX);
    this->mDelta           = this->mStartPos.x - this->mCurPos.x;
}

void UIAnim1DInterp8::SetupInterp(u16 frameCount, fx32 curX, fx32 startX, s32 interpType) {
    this->Setup(frameCount, curX, startX, data_0204433c[interpType].x, data_0204433c[interpType].y);
}

u8 UIAnim1DInterp8::GetPosX() {
    return ROUND_FX32(this->mCurPos.x);
}

void UIAnim1DInterp8::ApplyInterpToPos() {
    this->mInterpFactor = CubicSplineInterpolation(INT_TO_FX32(this->mCurFrame), 0, 0, this->mInterpTangent.x,
                                                   INT_TO_FX32(this->mFrameCount), FX32_ONE, this->mInterpTangent.y);
    this->mCurPos.x     = this->mCurPos.y + FX_MUL(this->mDelta, this->mInterpFactor);
}

void UIAnim1DInterp8::StepForwards() {
    this->ApplyInterpToPos();
}

void UIAnim1DInterp8::StepBackwards() {
    this->ApplyInterpToPos();
}

UIAnim1DInterp32::UIAnim1DInterp32() {
    this->mCurPos.x = FX32_ONE;
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim1DInterp32::Setup(u16 frameCount, fx32 curX, fx32 startX, fx32 interpTangentX, fx32 interpTangentY) {
    this->InitPlayer(frameCount);
    this->mInterpFactor    = 0;
    this->mInterpTangent.x = interpTangentX;
    this->mInterpTangent.y = interpTangentY;
    this->mCurPos.x        = curX;
    this->mCurPos.y        = this->mCurPos.x;
    this->mStartPos.x      = startX;
    this->mDelta           = this->mStartPos.x - this->mCurPos.x;
}

void UIAnim1DInterp32::SetupInterp(u16 frameCount, fx32 curX, fx32 startX, s32 interpType) {
    this->Setup(frameCount, curX, startX, data_0204433c[interpType].x, data_0204433c[interpType].y);
}

fx32 UIAnim1DInterp32::GetPosX() {
    return this->mCurPos.x;
}

void UIAnim1DInterp32::ApplyInterpToPos() {
    this->mInterpFactor = CubicSplineInterpolation(INT_TO_FX32(this->mCurFrame), 0, 0, this->mInterpTangent.x,
                                                   INT_TO_FX32(this->mFrameCount), FX32_ONE, this->mInterpTangent.y);
    this->mCurPos.x     = this->mCurPos.y + FX_MUL(this->mDelta, this->mInterpFactor);
}

void UIAnim1DInterp32::StepForwards() {
    this->ApplyInterpToPos();
}

void UIAnim1DInterp32::StepBackwards() {
    this->ApplyInterpToPos();
}

UIAnim1DInterp16::UIAnim1DInterp16() {
    this->mCurPos.x = FX32_ONE;
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim1DInterp16::Setup(u16 frameCount, fx32 curX, fx32 startX, fx32 interpTangentX, fx32 interpTangentY) {
    this->InitPlayer(frameCount);
    this->mInterpFactor    = 0;
    this->mInterpTangent.x = interpTangentX;
    this->mInterpTangent.y = interpTangentY;
    this->mCurPos.x        = INT_TO_FX32(curX);
    this->mCurPos.y        = this->mCurPos.x;
    this->mStartPos.x      = INT_TO_FX32(startX);
    this->mDelta           = this->mStartPos.x - this->mCurPos.x;
}

void UIAnim1DInterp16::SetupInterp(u16 frameCount, fx32 curX, fx32 startX, s32 interpType) {
    this->Setup(frameCount, curX, startX, data_0204433c[interpType].x, data_0204433c[interpType].y);
}

fx16 UIAnim1DInterp16::GetPosX() {
    return ROUND_FX32(this->mCurPos.x);
}

void UIAnim1DInterp16::ApplyInterpToPos() {
    this->mInterpFactor = CubicSplineInterpolation(INT_TO_FX32(this->mCurFrame), 0, 0, this->mInterpTangent.x,
                                                   INT_TO_FX32(this->mFrameCount), FX32_ONE, this->mInterpTangent.y);
    this->mCurPos.x     = this->mCurPos.y + FX_MUL(this->mDelta, this->mInterpFactor);
}

void UIAnim1DInterp16::StepForwards() {
    this->ApplyInterpToPos();
}

void UIAnim1DInterp16::StepBackwards() {
    this->ApplyInterpToPos();
}

UIAnim2DLinear::UIAnim2DLinear() {
    this->mCurPos = Vec2p::Empty();
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim2DLinear::Setup(u16 frameCount, Vec2s* pStartPos, Vec2s* pEndPos) {
    this->InitPlayer(frameCount);

    fx32 startX = INT_TO_FX32(pStartPos->x);
    fx32 startY = INT_TO_FX32(pStartPos->y);

    this->mCurPos.x = startX;
    this->mCurPos.y = startY;

    this->mStartPos.x = this->mCurPos.x;
    this->mStartPos.y = this->mCurPos.y;

    fx32 endX      = INT_TO_FX32(pEndPos->x);
    fx32 endY      = INT_TO_FX32(pEndPos->y);
    this->mEndPosX = endX;
    this->mEndPosY = endY;

    this->mStepX = FX_Div(INT_TO_FX32(pEndPos->x - pStartPos->x), INT_TO_FX32(frameCount));
    this->mStepY = FX_Div(INT_TO_FX32(pEndPos->y - pStartPos->y), INT_TO_FX32(frameCount));
}

void UIAnim2DLinear::GetCurrentPos(Vec2s* pOut, UIAnim2DLinear* thisx) {
    fx32 x  = ROUND_FX32(thisx->mCurPos.x);
    fx32 y  = ROUND_FX32(thisx->mCurPos.y);
    pOut->x = x;
    pOut->y = y;
}

UIAnim1DLinear8::UIAnim1DLinear8() {
    this->mCurPos.x = FX32_ONE;
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim1DLinear8::Setup(u16 frameCount, unk32 param2, unk32 param3) {
    this->SetupImpl(frameCount, param2, param3);
}

u8 UIAnim1DLinear8::GetPosX() {
    return ROUND_FX32(this->mCurPos.x);
}

UIAnim1DLinear16::UIAnim1DLinear16() {
    this->mCurPos.x = FX32_ONE;
    this->SetStep(data_0204a110.mUnk_004, data_0204a110.mGfxMode == GfxMode_1);
}

void UIAnim1DLinear16::Setup(u16 frameCount, s32 param2, s32 param3) {
    this->SetupImpl(frameCount, param2, param3);
}

fx16 UIAnim1DLinear16::GetPosX() {
    return ROUND_FX32(this->mCurPos.x);
}

void UIAnim1DLinear::StepForwards() {
    for (s32 i = 0; i < this->mStep; i++) {
        this->mCurPos.x += this->mStepX;
    }
}

void UIAnim1DLinear::StepBackwards() {
    for (s32 i = 0; i < this->mStep; i++) {
        this->mCurPos.x -= this->mStepX;
    }
}

void UIAnim2DLinear::StepForwards() {
    for (s32 i = 0; i < this->mStep; i++) {
        Vec2p sp0;
        sp0.x = this->mCurPos.x + this->mStepX;
        sp0.y = this->mCurPos.y + this->mStepY;

        this->mCurPos = sp0;
    }
}

void UIAnim2DLinear::StepBackwards() {
    for (s32 i = 0; i < this->mStep; i++) {
        Vec2p sp0;
        sp0.x = this->mCurPos.x - this->mStepX;
        sp0.y = this->mCurPos.y - this->mStepY;

        this->mCurPos = sp0;
    }
}
