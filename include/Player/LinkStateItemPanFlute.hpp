#pragma once

#include "Player/LinkStateBase.hpp"

class LinkStateItemPanFlute : public LinkStateBase {
public:
    /* 00 (base) */
    /* 54 */ unk32 mUnk_54;
    /* 58 */ RefStruct mUnk_58;

    // overlay 108
    void func_ov108_02185750(unk32 param1, unk32 param2, unk32 param3);
};
