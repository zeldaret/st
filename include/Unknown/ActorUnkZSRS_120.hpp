#pragma once

#include "Render/ModelRender.hpp"
#include "Unknown/UnkStruct_ov000_020b31f0.hpp"

class ActorUnkZSRS_120_Base : public UnkStruct_ov000_020b31f0 {
public:
    /* 0000 (base) */
    /* 002C */ char mUnk_2C[0x1400];
    /* 142C */ char mUnk_142C[16];
    /* 143C */ unk16 mUnk_143C;
    /* 143E */ bool mUnk_143E;
    /* 1440 */

    ActorUnkZSRS_120_Base(UnkSystem5* param1, UnkSystem5* param2, ModelRender* param3, UnkActorFileSystem2* ptr, G3d_Model*,
                          unk32 param4);

    // data_ov031_02113d14
    /* 00 */ virtual ~ActorUnkZSRS_120_Base();
    /* 18 */ virtual unk32 vfunc_18(unk32 param1, const char* param2);

    /* 38 */ WEAK virtual void vfunc_38(unk32 param1, unk32 param2) {
        this->mUnk_04->func_ov000_020578a4(param1, param2);
        this->mUnk_1C->func_ov000_020578a4(param1, param2);
    }

    /* 3C */ WEAK virtual void vfunc_3C() {
        this->mUnk_08->func_ov000_02057c98(this->mUnk_04);
        this->mUnk_08->func_ov000_02057c98(this->mUnk_1C);
    }

    /* 40 */ virtual bool vfunc_40(unk8 param1);

    // overlay 31
    static bool func_ov031_020ee8cc(unk32 param1);
};

class ActorUnkZSRS_120 : public ActorUnkZSRS_120_Base {
public:
    /* 0000 (base) */
    /* 1440 */ UnkSystem5_Derived3 mUnk_1440;
    /* 14A0 */ UnkSystem5_Derived3 mUnk_14A0;
    /* 1500 */

    ActorUnkZSRS_120(ModelRender* param3, UnkActorFileSystem2* ptr, G3d_Model* pModel, unk32 param4) :
        ActorUnkZSRS_120_Base(&mUnk_1440.mUnk_00, &mUnk_14A0.mUnk_00, param3, ptr, pModel, param4),
        mUnk_1440(NULL),
        mUnk_14A0(NULL) {
        if (pModel != NULL) {
            this->mUnk_1440.mUnk_00.mpModel = this->mUnk_14A0.mUnk_00.mpModel = this->mUnk_10;
        }
    }

    // data_ov031_0211372c
    ~ActorUnkZSRS_120() {}
};
