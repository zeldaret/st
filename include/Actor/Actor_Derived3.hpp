#pragma once

#include "Actor/Actor.hpp"

//! TODO: improve
class Actor_Derived3_94 {
public:
    /* 00 */ VecFx32Cpp mVec;
    /* 0C */

    Actor_Derived3_94() :
        mVec(0, 0, 0) {}
};

class Actor_Derived3 : public Actor {
public:
    /* 000 (base) */
    /* 094 */ Actor_Derived3_94 mUnk_94[8];
    /* 0F4 */ unk32 mUnk_F4;
    /* 0F8 */ unk32 mUnk_F8;
    /* 0FC */ unk32 mUnk_FC;
    /* 100 */ unk32 mUnk_100;
    /* 104 */ unk32 mUnk_104;
    /* 108 */ unk32 mUnk_108;
    /* 10C */ unk32 mUnk_10C;
    /* 110 */ unk32 mUnk_110;
    /* 114 */ unk32 mUnk_114;
    /* 118 */ unk32 mUnk_118;
    /* 11C */ unk32 mUnk_11C;
    /* 120 */ unk32 mUnk_120;
    /* 124 */ unk32 mUnk_124;
    /* 128 */ unk32 mUnk_128;
    /* 12C */ unk32 mUnk_12C;
    /* 130 */ unk32 mUnk_130;
    /* 134 */ unk32 mUnk_134;
    /* 138 */ unk32 mUnk_138;
    /* 13C */ unk32 mUnk_13C;
    /* 140 */ unk32 mUnk_140;
    /* 144 */ unk32 mUnk_144;
    /* 148 */ unk32 mUnk_148;
    /* 14C */ unk32 mUnk_14C;
    /* 150 */ unk32 mUnk_150;
    /* 154 */ MtxFx33 mUnk_154;
    /* 178 */ unk32 mUnk_178;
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
    void func_ov031_020f57e4(VecFx32* param1, unk32 param2);
};
