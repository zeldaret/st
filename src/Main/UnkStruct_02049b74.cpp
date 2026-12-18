#include "Unknown/UnkStruct_02049b74.hpp"
#include "Unknown/UnkStruct_02049b18.hpp"
#include "types.h"

static Vec2b data_02043750[] = {{0x0A, 0x1E}, {0x10, 0x00}, {0x00, 0x00}, {0x00, 0x00}, {0x00, 0x00}, {0x00, 0x00}};

DECL_STATIC_INSTANCE(UnkStruct_02049b74);

UnkStruct_02049b74::UnkStruct_02049b74() :
    mUnk_00(0x00),
    mUnk_02(0x00) {}

void UnkStruct_02049b74::func_02013a44(unk32 param1) {
    if (this->mUnk_00 > 0) {
        data_02049b18.mUnk_58 |= 0x01;
        data_02049b18.mUnk_5A |= 0x01;
        this->mUnk_00 -= param1;

        if (this->mUnk_00 < 0) {
            this->mUnk_00 = 0;
        }
    }

    if (this->mUnk_02 > 0) {
        data_02049b18.mUnk_58 |= 0x02;
        data_02049b18.mUnk_5A |= 0x02;
        this->mUnk_02 -= param1;

        if (this->mUnk_02 < 0) {
            this->mUnk_02 = 0;
        }
    }
}

void UnkStruct_02049b74::func_02013adc(unk32 param1) {
    if (this->mUnk_00 < data_02043750[param1].x) {
        this->mUnk_00 = data_02043750[param1].x;
    }

    if (this->mUnk_02 < data_02043750[param1].y) {
        this->mUnk_02 = data_02043750[param1].y;
    }
}
