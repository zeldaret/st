#pragma once

#include "Player/LinkStateBase.hpp"

class LinkStateGrabbed : public LinkStateBase {
public:
    /* 00 (base) */
    /* 54 */ unk32 mUnk_54;
    /* 58 */ unk32 mUnk_58;
    /* 5C */ bool mUnk_5C;
    /* 5D */ bool mUnk_5D;
    /* 5E */ unk8 mUnk_5E;
    /* 5F */ bool mUnk_5F;
    /* 60 */ u16 mUnk_60;
    /* 62 */ unk16 mUnk_62;
    /* 64 */ unk16 mUnk_64;
    /* 66 */ unk16 mUnk_66;
    /* 68 */ unk32 mUnk_68;
    /* 6C */ unk32 mUnk_6C;
    /* 70 */ unk32 mUnk_70;
    /* 74 */

    LinkStateGrabbed(PlayerLinkActor_A0_84* param1);

    // data_ov031_02112b8c
    /* 04 */ virtual ~LinkStateGrabbed();
    /* 0C */ virtual void vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1* param1);
    /* 10 */ virtual void vfunc_10(LinkState state, unk32 param2);

    // overlay 31
    void func_ov031_020dd4c8();
    void func_ov031_020dd4e8();
    bool func_ov031_020dd570();

    // overlay 44
    void func_ov044_02123510();
    void func_ov044_0212356c(unk32 param1);

    // overlay 45
    void func_ov045_021293c8();
    void func_ov045_0212941c(unk32 param1);

    // overlay 53
    void func_ov053_0213cb88();
};
