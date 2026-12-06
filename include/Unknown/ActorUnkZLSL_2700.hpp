#pragma once

#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"

class ActorUnkZLSL_2700 : public UnkStruct_ov000_020b31a8 {
public:
    /* 00 (base) */
    /* 1C */ ActorUnkZLSL_2700_1C mUnk_1C;
    /* 40 */ PAD(0x40, 0x5C);
    /* 5C */ unk32 mUnk_5C;
    /* 60 */ PAD(0x60, 0x6C);
    /* 6C */

    ActorUnkZLSL_2700(ModelRender_ov031_02113670* param1, G3d_Model* pModel, unk32 param3) :
        UnkStruct_ov000_020b31a8(&this->mUnk_1C.mUnk_00, param1, data_027e0ce0->mUnk_1C->mUnk_08[PlayerCharacter_Zelda][1],
                                 pModel, param3) {
        if (pModel != NULL) {
            this->mUnk_1C.mUnk_00.mpModel = this->mUnk_10;
        }
    }

    // data_ov031_021136e4
    ~ActorUnkZLSL_2700() {}
};
