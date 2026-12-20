#include "Actor/ActorUnkFBRG.hpp"
#include "CommonFuncs.hpp"
#include "Course/Course.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/types.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"
#include <string.h>

extern unk32 data_027e00f0;

extern const char data_ov094_0217611c; // = "Fbridge"
extern const char data_ov094_0217612c; // = "Fbridge_break"

char data_ov094_02177950[8] = "Npc/";
char data_ov094_02177948[8] = ".zcb";

DECL_PROFILE(ActorProfileUnkFBRG);

Actor* ActorProfileUnkFBRG::Create() {
    return new(HeapIndex_Actor) ActorUnkFBRG();
}

ActorProfileUnkFBRG::ActorProfileUnkFBRG() :
    ActorProfile_ov094_02177984(ActorId_FBRG) {}

ActorUnkFBRG::ActorUnkFBRG() :
    mUnk_94(G3d_GetUnkPtr(GET_PROFILE(ActorProfileUnkFBRG)->mUnk_3C.mUnk_50, &data_ov094_0217611c)),
    mUnk_F4(&mUnk_94, GET_PROFILE(ActorProfileUnkFBRG)->vfunc_04(), &mUnk_130),
    mUnk_190() {}

G3d_AnimTag data_ov094_021779a0[2] = {{0, "Fbridge"}, {1, "Fbridge_break"}};

bool ActorUnkFBRG::Init(unk32 param1) {
#pragma unused(param1)
    VecFx32 vec;

    fx32 x = mPos.x - FX32_HALF;
    fx32 y = 0;
    fx32 z = mPos.z - FX32_HALF;
    mPos.z = z;
    mPos.x = x;
    mPos.y = y;
    switch (this->GetDirection()) {
        case 0:
            mPos.x += FX32_ONE;
            mPos.z += FX_F32_TO_FX32(2.5f);
            break;
        case 1:
            mPos.x += FX_F32_TO_FX32(2.0f);
            mPos.z += FX32_ONE;
            break;
        case 2:
            mPos.x += FX32_ONE;
            mPos.z += FX_F32_TO_FX32(2.5f);
            break;
        case 3:
            mPos.x += FX_F32_TO_FX32(2.0f);
            mPos.z += FX32_ONE;
            break;
        default:
            break;
    }

    wchar_t idStr[3];
    idStr[0] = L'\0';
    idStr[2] = L'\0';
    func_02015ea8(GET_PROFILE(ActorProfileUnkFBRG)->mActorId, (char*) idStr);

    char filename[0x20]; // = "Npc/[...].zcb"
    ((wchar_t*) filename)[0x10] = 0;
    strncpy(&filename[0], data_ov094_02177950, ARRAY_LEN(filename));
    size_t len = strlen(filename);
    strncpy(&filename[len], (char*) idStr, ARRAY_LEN(filename) - len);
    len = strlen(filename);
    strncpy(&filename[len], data_ov094_02177948, ARRAY_LEN(filename) - len);

    GET_PROFILE(ActorProfileUnkFBRG)->mUnk_D8.Release();

    GET_PROFILE(ActorProfileUnkFBRG)->mUnk_D8.mpPath = filename;
    if (RomFS_CheckFileExists(filename)) {
        GET_PROFILE(ActorProfileUnkFBRG)->mUnk_D8.Load(0x10);
    }

    func_ov000_0207f764(&mUnk_174, &GET_PROFILE(ActorProfileUnkFBRG)->mUnk_D8);
    if (func_ov000_0207f768(&mUnk_174, &data_027e00f0)) {
        vec              = mPos;
        vec.y            = 0;
        mUnk_190.mUnk_00 = &mUnk_174.mUnk_04;
        VecFx32_Copy(&vec, &mUnk_190.mUnk_04);
        mUnk_1A0 = mAngle.angle_s;
        func_ov000_0207e1dc(&mUnk_190);
    }

    GET_PROFILE(ActorProfileUnkFBRG)->mUnk_D8.Release();

    G3d_AnimTag* animTag;
    if (data_027e09a4->CurrentSceneIndex() == SceneIndex_f_bridge2) {
        if (this->func_ov000_02098a60(0)) {
            mUnk_94.vfunc_08(G3d_GetUnkPtr(GET_PROFILE(ActorProfileUnkFBRG)->mUnk_3C.mUnk_50, &data_ov094_0217611c));
            mUnk_F4.func_ov000_02099ff8(data_ov094_021779a0[0], 0x1000);
        } else {
            mUnk_94.vfunc_08(G3d_GetUnkPtr(GET_PROFILE(ActorProfileUnkFBRG)->mUnk_3C.mUnk_50, &data_ov094_0217612c));
            mUnk_F4.func_ov000_02099ff8(data_ov094_021779a0[1], 0x1000);
        }
    } else {
        mUnk_94.vfunc_08(G3d_GetUnkPtr(GET_PROFILE(ActorProfileUnkFBRG)->mUnk_3C.mUnk_50, &data_ov094_0217611c));
        mUnk_F4.func_ov000_02099ff8(data_ov094_021779a0[0], 0x1000);
    }
    return true;
}

void ActorUnkFBRG::Update(void) {
    mUnk_F4.vfunc_34();
}

void ActorUnkFBRG::vfunc_54(unk32 param1) {
    mUnk_130.mUnk_40 = param1;
}

void ActorUnkFBRG::vfunc_2C(unk32 param1) {
#pragma unused(param1)
    mUnk_94.func_01ffc6d4(mAngle, &mPos);
}

void ActorProfile_ov094_02177984::vfunc_18() {
    ActorProfile_Derived1::vfunc_18();
    mUnk_D8.Release();
}

void ActorProfile_ov094_02177984::vfunc_10() {
    ActorProfile_Derived1::vfunc_10();
}
