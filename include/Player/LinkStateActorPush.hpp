#pragma once

#include "Player/LinkStateBase.hpp"

class LinkStateActorPush : public LinkStateBase {
public:
    /* 000 (base) */
    /* 054 */ PAD(0x54, 0x1C0);
    /* 1C0 */ unk32 mUnk_1C0;

    // data_ov048_02137a04
    /* 04 */ virtual ~LinkStateActorPush() override;
    /* 0C */ virtual void vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1* param1) override;
    /* 10 */ virtual void vfunc_10(LinkState state, unk32 param2) override;
};
