#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "Actor/ActorUnkRMSBase.hpp"
#include "Render/ModelRender.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"
#include "global.h"
#include "nns/g3d/g3d.h"
#include "types.h"

class UnkStruct_ov063_021632e4 : public UnkStruct_ov000_020b31a8 {
public:
    /* 00 (base) */
    /* 1C */ UnkSystem5 mUnk_1C;
    /* 3C */ void* mUnk_3C;
    /* 40 */

    UnkStruct_ov063_021632e4(ModelRender* param1, UnkActorFileSystem2* param2) :
        UnkStruct_ov000_020b31a8(&mUnk_1C, param1, param2),
        mUnk_1C(&mUnk_3C, NULL) {
        if (param2 != 0) {
            mUnk_1C.mpModel = mUnk_10;
        }
    };

    /* 30 */ WEAK virtual s8 vfunc_30() override {
        return this->mUnk_18;
    }

    /* 38 */ WEAK virtual void vfunc_38(unk32 param1, unk32 param2) override {
        this->mUnk_04->func_ov000_020578a4(param1, param2);
    }

    /* 3C */ WEAK virtual void vfunc_3C() override {
        this->mUnk_08->func_ov000_02057c98(this->vfunc_10());
    }
};

class ActorUnkRMSV : public ActorUnkRMSBase {
public:
    /* 00 (base) */
    /* 158 */ UnkStruct_ov063_021632e4 mUnk_158;
    /* 198 */ PAD(0x198, 0x1D4);
    /* 1D4 */ UnkStruct_ov063_021632e4 mUnk_1D4;
    /* 214 */ PAD(0x214, 0x250);
    /* 250 */

    ActorUnkRMSV();

    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 20 */ virtual void Update(void) override;
    /* 24 */ virtual void vfunc_24(void) override;
    /* 54 */ virtual G3d_Model* vfunc_54(void) override;
    /* 58 */ virtual G3d_Model* vfunc_58(void) override;

    void func_ov063_0215bd44(void);
    void func_ov063_0215bdec(void);
    void func_ov063_0215bed0(void);
    void func_ov063_0215bee0(void);
};

class ActorProfileUnkRMSV : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMSV();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMSV* GetProfile();
};
