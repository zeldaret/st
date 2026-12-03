#pragma once

#include "Player/LinkStateBase.hpp"

class LinkStateStamp : public LinkStateBase {
public:
    /* 00 (base) */
    /* 54 */ PAD(0x54, 0x78);
    /* 78 */ unk8 mUnk_78;
};
