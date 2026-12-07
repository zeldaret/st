#pragma once

#include "nns/g3d/g3d.h"
#include "types.h"

class UnkSystem5;
class ModelRender;
class UnkActorFileSystem2;
class MapObjectProfile_Derived2_20_Base;
class ModelRender_ov031_02113670;
class UnkStruct_PlayerGet_50;

class UnkStruct_ov000_020b31a8 {
public:
    /* 00 (vtable) */
    /* 04 */ UnkSystem5* mUnk_04;
    /* 08 */ ModelRender* mUnk_08;
    /* 0C */ UnkActorFileSystem2* mUnk_0C;
    /* 10 */ G3d_Model* mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */ unk8 mUnk_18;
    /* 19 */ PAD(0x19, 0x1C);
    /* 1C */

    UnkStruct_ov000_020b31a8(UnkSystem5* param1, ModelRender* param2, MapObjectProfile_Derived2_20_Base* param3);
    UnkStruct_ov000_020b31a8(UnkSystem5* param1, ModelRender_ov031_02113670* param2, MapObjectProfile_Derived2_20_Base* param4,
                             G3d_Model* pModel, unk32 param3);

    // data_ov000_020b31a8
    /* 00 */ virtual ~UnkStruct_ov000_020b31a8();
    /* 08 */ virtual void vfunc_08(G3d_Model* param1);
    /* 0C */ virtual void vfunc_0C();
    /* 10 */ virtual UnkSystem5* vfunc_10();
    /* 14 */ virtual void vfunc_14();
    /* 18 */ virtual unk32 vfunc_18(unk32 param1, const char* param2);
    /* 1C */ virtual void vfunc_1C(G3d_AnimTag param1, unk32 param2, unk32 param3, unk32 param4);
    /* 20 */ virtual void vfunc_20();
    /* 24 */ virtual void vfunc_24(unk32 param1);
    /* 28 */ virtual UnkStruct_PlayerGet_50* vfunc_28();
    /* 2C */ virtual void vfunc_2C();
    /* 30 */ virtual s8 vfunc_30();
    /* 34 */ virtual void vfunc_34();
    /* 38 */ virtual void vfunc_38(unk32 param1, unk32 param2);
    /* 3C */ virtual void vfunc_3C();

    void func_ov000_02099ddc(G3d_AnimTag param1, unk32 param2, unk32 param3);
    void func_ov000_02099ff8(G3d_AnimTag param1, unk32 param2);
};
