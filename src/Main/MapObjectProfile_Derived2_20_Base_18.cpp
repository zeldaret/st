#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_02049f04.hpp"
#include "flags.h"
#include "profile.hpp"
#include "types.h"

DECL_STATIC_INSTANCE(UnkStruct_02049f04);

u32 UnkStruct_02049f04::func_020165b0() {
    u32 temp_r2;

    do {
        this->mUnk_80++;

        if (this->mUnk_80 >= 1000) {
            this->mUnk_80 = 0;
        }

        temp_r2 = this->mUnk_80;
    } while (GET_FLAG(this->mUnk_00, this->mUnk_80));

    SET_FLAG(this->mUnk_00, temp_r2);
    return this->mUnk_80;
}

void UnkStruct_02049f04::func_02016600(u32 flag) {
    UNSET_FLAG(this->mUnk_00, flag);
}

MapObjectProfile_Derived2_20_Base_18::MapObjectProfile_Derived2_20_Base_18() {
    this->mwDrive[0] = L'\0';
    this->mwDrive[1] = L'\0';
    this->mUnk_04    = data_02049f04.func_020165b0();
    func_02015c84(this->mUnk_04, this->mDrive, sizeof(this->mDrive));
}

MapObjectProfile_Derived2_20_Base_18::~MapObjectProfile_Derived2_20_Base_18() {
    data_02049f04.func_02016600(this->mUnk_04);
}
