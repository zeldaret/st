#pragma once

#include "Render/ModelRender.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"
#include "nns/g3d/g3d.h"
#include "types.h"

class UnkStruct_ov000_020b31f0 : public UnkStruct_ov000_020b31a8 {
public:
    /* 00 (vtable) */
    /* 1C */ UnkSystem5* mUnk_1C;
    /* 20 */ unk32 mUnk_20;
    /* 24 */ unk32 mUnk_24;
    /* 28 */ unk8 mUnk_28; // deduced from strb [..., 0x18]
    /* 29 */ PAD(0x29, 0x2A);
    /* 2A */ unk16 mUnk_2A;
    /* 2C */

    UnkStruct_ov000_020b31f0(UnkSystem5* param1, UnkSystem5* param2, ModelRender* param3, UnkActorFileSystem2* param4);
    UnkStruct_ov000_020b31f0(UnkSystem5* param1, UnkSystem5* param2, ModelRender* param3, UnkActorFileSystem2* param4,
                             G3d_Model* pModel, unk32 param6);

    // data_ov000_020b31f0
    /* 00 */ virtual ~UnkStruct_ov000_020b31f0() override; // In thumb
    /* 08 */ virtual void vfunc_08(G3d_Model* param1) override;
    /* 0C */ virtual void vfunc_0C() override;
    /* 10 */ virtual UnkSystem5* vfunc_10() override;
    /* 14 */ virtual void vfunc_14() override;
    //! TODO: I'm pretty sure that param2 and param3 (at least) are FX32, see ActorLokomo::func_ov058_02146d74
    /* 1C */ virtual void vfunc_1C(G3d_AnimTag param1, unk32 param2, unk32 param3, unk32 param4) override;
    /* 20 */ virtual void vfunc_20() override;
    /* 28 */ virtual UnkStruct_PlayerGet_50* vfunc_28() override;
    /* 2C */ virtual void vfunc_2C() override;
    /* 30 */ virtual s8 vfunc_30() override;
    /* 34 */ virtual void vfunc_34() override;
    /* 38 */ virtual void vfunc_38(unk32 param1, unk32 param2) override;
    /* 3C */ virtual void vfunc_3C() override;
    /* 40 */ virtual bool vfunc_40(unk8 param1);
};
