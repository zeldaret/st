#pragma once

#include "Actor/Actor.hpp"

class Actor_Derived3_94_Entry {
public:
    /* 00 */ VecFx32 mVec;
    /* 0C */

    Actor_Derived3_94_Entry();
};

class Actor_Derived3_94 {
public:
    /* 00 */ Actor_Derived3_94_Entry mUnk_00[8];
    /* 60 */ unk32 mUnk_60; // f4
    /* 64 */ unk32 mUnk_64; // f8
    /* 68 */ unk32 mUnk_68; // fc
    /* 6C */

    Actor_Derived3_94() :
        mUnk_60(0x200),
        mUnk_64(0x1000),
        mUnk_68(0x19A) {}
};

class Actor_Derived3 : public Actor {
public:
    /* 000 (base) */
    /* 094 */ Actor_Derived3_94 mUnk_94;
    /* 100 */ VecFx32 mUnk_100;
    /* 10C */ VecFx32 mUnk_10C;
    /* 118 */ VecFx32 mUnk_118;
    /* 124 */ VecFx32 mUnk_124;
    /* 130 */ VecFx32 mUnk_130;
    /* 13C */ unk32 mUnk_13C;
    /* 140 */ unk32 mUnk_140;
    /* 144 */ unk32 mUnk_144;
    /* 148 */ unk32 mUnk_148;
    /* 14C */ unk32 mUnk_14C;
    /* 150 */ unk32 mUnk_150;
    /* 154 */ MtxFx33 mUnk_154;
    /* 178 */ UnkStruct_ov031_Items_00* mUnk_178;
    /* 17C */ unk16 mUnk_17C;
    /* 17E */ bool mUnk_17E;
    /* 17F */ bool mUnk_17F;
    /* 180 */

    Actor_Derived3();

    // data_ov031_021144a8
    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 20 */ virtual void Update() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;
    /* 54 */ virtual void vfunc_54();
    /* 58 */ virtual unk32 vfunc_58();
    /* 5C */

    // overlay 31
    void func_ov031_020f4820(const VecFx32* param1);
    void func_ov031_020f488c();
    void func_ov031_020f48c8();
    void func_ov031_020f48e4(unk32 param1);
    void func_ov031_020f4908(unk32 param1);
    void func_ov031_020f4944(bool param1);

    void func_ov031_020f5608();
    void func_ov031_020f57e4(VecFx32* param1, unk32 param2);
    void func_ov031_020f58f0();
};
