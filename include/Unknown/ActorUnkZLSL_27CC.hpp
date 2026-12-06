#pragma once

#include "Render/ModelRender.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"

class ActorUnkZLSL_27CC : public UnkStruct_ov000_020b31a8 {
public:
    /* 00 (base) */
    /* 1C */ ActorUnkZLSL_2700_1C mUnk_1C;
    /* 40 */ PAD(0x40, 0x5C);
    /* 5C */

    ActorUnkZLSL_27CC(ModelRender* param2, MapObjectProfile_Derived2_20_Base* param3) :
        UnkStruct_ov000_020b31a8(&this->mUnk_1C.mUnk_00, param2, param3) {
        if (param3 != NULL) {
            this->mUnk_1C.mUnk_00.mpModel = this->mUnk_10;
        }
    }

    // data_ov031_0211369c
    /* 00 */ WEAK virtual ~ActorUnkZLSL_27CC() override {}
    /* 30 */ virtual s8 vfunc_30() override;
    /* 38 */ virtual void vfunc_38(unk32 param1, unk32 param2) override;
    /* 3C */ virtual void vfunc_3C() override;
};
