#include "System/SysLang.hpp"
#include "Unknown/UnkStruct_ov000_020b504c.hpp"
#include "Unknown/UnkSystem2_UnkSubSystem5.hpp"

UnkStruct_ov000_020b504c_0C_Base::UnkStruct_ov000_020b504c_0C_Base(unk32 param1) :
    mUnk_04(NULL),
    mUnk_08(NULL),
    mUnk_0C(param1),
    mUnk_10(param1),
    mUnk_14(0),
    mUnk_16(0),
    mUnk_18(false) {}

UnkStruct_ov000_020b504c_0C_Base::~UnkStruct_ov000_020b504c_0C_Base() {
    if (this->mUnk_04 != NULL) {
        delete this->mUnk_04;
    }

    delete this->mUnk_08;
}

bool UnkStruct_ov000_020b504c_0C_Base::func_0202039c(unk8* param1) {
    bool var_ip = false;

    if (this->mUnk_18 && this->mUnk_0C != -1 && this->mUnk_0C == param1[this->mUnk_10]) {
        var_ip = true;
    }

    return var_ip;
}

void UnkStruct_ov000_020b504c_0C_Base::vfunc_10() {}

void UnkStruct_ov000_020b504c_0C_Base::vfunc_14() {}

void UnkStruct_ov000_020b504c_0C_Base::vfunc_18(unk32 param1) {
#pragma unused(param1)
}

void UnkStruct_ov000_020b504c_0C_Base::vfunc_1C(UnkStruct6 param1) {
    this->mUnk_08->vfunc_14((wchar_t*) param1.unk_00);
}

void UnkStruct_ov000_020b504c_0C_Base::func_02020404() {
    this->mUnk_18           = 1;
    this->mUnk_08->mUnk_016 = 4;
}

void UnkStruct_ov000_020b504c_0C_Base::func_0202041c() {
    this->mUnk_10 = this->mUnk_0C;

    if (this->mUnk_18 == 0) {
        return;
    }

    this->mUnk_18 = 0;
    this->mUnk_04->vfunc_0C(0);
    this->mUnk_04->func_ov000_02062144();
    this->mUnk_08->vfunc_20();
}

void UnkStruct_ov000_020b504c_0C_Base::func_0202046c(s32 param1) {
    data_0204a110.mUnk_D9C.func_0201c4d8(this->mUnk_10, param1, 0x05);
}

bool UnkStruct_ov000_020b504c_0C_Base::func_0202048c(s32 param1) {
    if (data_0204a110.mUnk_DA8.mUnk_0C >= 0) {
        return false;
    }

    if (param1 == data_0204a110.mUnk_DF4) {
        return true;
    }

    return false;
}

s32 UnkStruct_ov000_020b504c_0C_Base::func_020204c0(unk16 param1, unk32 param2) {
    return data_0204a110.func_02019590(param1, param2)->unk_06_08;
}

s32 UnkStruct_ov000_020b504c_0C_Base::func_020204e0(void) {
    switch (gSysLang.mLanguage) {
        case Language_Japanese:
        case Language_Chinese:
            return 0;
        case Language_English:
        case Language_Deutsch:
        case Language_French:
        case Language_Italian:
        case Language_Spanish:
            return 3;
        default:
            break;
    }

    return 0;
}

bool UnkStruct_ov000_020b504c_0C_Base::vfunc_08() {
    return this->mUnk_18;
}

void UnkStruct_ov000_020b504c_0C_Base::vfunc_0C(unk32 param1) {
    this->mUnk_04->mUnk_1C.mUnk_08 = param1;
}
