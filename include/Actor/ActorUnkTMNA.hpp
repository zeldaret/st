#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "ActorLokomos.hpp"
#include "FileSelect/FileSelectUnkDraw.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTMNA_UnkStruct_0204a060_Base2 : public UnkStruct_0204a060_Base2 {
public:
    /* 00 (base) */
    /* 18 */
};

class ActorUnkTMNA_Unk : public FileSelectManager_UnkDrawBase {
public:
    /* 00 (base) */
    /* 0C */ PAD(0x0C, 0x10);
    /* 10 */ unk32 mUnk_10;
    /* 14 */ ActorUnkTMNA_UnkStruct_0204a060_Base2 mUnk_14;

    ActorUnkTMNA_Unk();

    unk32 func_ov058_02152c14(unk32 param1);
};

class ActorUnkTMNA : public ActorKenzo_Base {
public:
    /* 000 (base) */
    /* 24C */ ModelRender_ov000_020b4d64 mUnk_24C;
    /* 2AC */ PAD(0x2AC, 0x2BC);
    /* 2BC */

    ActorUnkTMNA();

    /* 1C */ virtual void Setup() override;
    /* 20 */ virtual void Update() override;
    /* 5C */ virtual bool vfunc_5C(unk32 param1, unk32 param2) override;
    /* 7C */ virtual unk32 vfunc_7C(unk32 param1) override;
    /* 80 */ virtual s16 vfunc_80(unk32 param1, unk32 param2, unk32 param3) override;
    /* 9C */ virtual bool vfunc_9C() override;
    /* A0 */ virtual unk32 vfunc_A0() override;
};

class ActorProfileUnkTMNA : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkTMNA();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTMNA* GetProfile();
};
