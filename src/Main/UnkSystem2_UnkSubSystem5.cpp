#include "CommonFuncs.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_ov000_020b4f84.hpp"
#include "Unknown/UnkStruct_ov000_020b504c.hpp"
#include "WorkBuffer.hpp"

UnkSystem2_UnkSubSystem5::UnkSystem2_UnkSubSystem5() :
    UnkSystem2_UnkSubSystem5_Base(&this->mUnk_150) {}

UnkSystem2_UnkSubSystem5::UnkSystem2_UnkSubSystem5(unk32 param1, unk32 param2) :
    UnkSystem2_UnkSubSystem5_Base(&this->mUnk_150, param1, param2) {}

static inline void UnkInline2(UnkSystem2_UnkSubSystem5* thisx, u32 msgId, const EntryINF1* pINF1, bool doSet,
                              const UnkStruct_func_02019590* param3, bool altFunc) {
    UnkMsgDataStruct1 sp10;
    SimpleWorkBuffer sp14(((thisx->mUnk_230 * thisx->mUnk_232) / 64) * 32);

    data_0204a110.func_01ff9b40(thisx->mUnk_008);

    if (altFunc) {
        thisx->mUnk_150.func_ov000_02062808(sp14.mpBuffer, func_ov000_0209f10c(), (unk32*) &thisx->mUnk_230, 0, 0, 0,
                                            thisx->mUnk_234);
    } else {
        thisx->mUnk_150.func_ov000_020626e4(sp14.mpBuffer, func_ov000_0209f10c(), (unk32*) &thisx->mUnk_230, 0, 0, 0,
                                            thisx->mUnk_234);
    }
    thisx->mUnk_150.mUnk_1C.mUnk_08 = pINF1->mUnk_07;

    if (doSet) {
        thisx->mUnk_150.mUnk_1C.mUnk_0C = param3->unk_06_08;
    }

    sp10.func_ov000_02067a60(data_ov000_020b504c.mUnk_000, msgId);
    thisx->mpString = sp10.mUnk_00;
    thisx->func_0201f32c();
    thisx->mUnk_150.func_ov000_02062838(sp14.mpBuffer);
}

static inline void UnkInline3(UnkSystem2_UnkSubSystem5* thisx, bool doSet, wchar_t* string,
                              const UnkStruct_func_02019590* param3, bool altFunc) {
    SimpleWorkBuffer sp14(((thisx->mUnk_230 * thisx->mUnk_232) / 64) * 32);

    data_0204a110.func_01ff9b40(thisx->mUnk_008);

    if (altFunc) {
        thisx->mUnk_150.func_ov000_02062808(sp14.mpBuffer, func_ov000_0209f10c(), (unk32*) &thisx->mUnk_230, 0, 0, 0,
                                            thisx->mUnk_234);
    } else {
        thisx->mUnk_150.func_ov000_020626e4(sp14.mpBuffer, func_ov000_0209f10c(), (unk32*) &thisx->mUnk_230, 0, 0, 0,
                                            thisx->mUnk_234);
    }

    if (doSet) {
        thisx->mUnk_150.mUnk_1C.mUnk_08 = param3->unk_06_00;
        thisx->mUnk_150.mUnk_1C.mUnk_0C = param3->unk_06_08;
        thisx->mpString                 = string;
    }

    thisx->func_0201f32c();
    thisx->mUnk_150.func_ov000_02062838(sp14.mpBuffer);
}

void UnkSystem2_UnkSubSystem5::func_0201f730(u32 msgId) {
    EntryINF1* pINF1 = data_ov000_020b504c.mUnk_000->func_ov000_02067a2c(msgId);

    if (pINF1 != NULL) {
        this->mUnk_150.mUnk_1C.mUnk_04 = data_ov000_020b4f84.GetFontUnkStruct1(pINF1->fontIndex);

        UnkStruct_func_02019590* temp_r0_2 = data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A);
        this->UnkInline1(temp_r0_2);
        UnkInline2(this, msgId, pINF1, true, temp_r0_2, false);
    }
}

#pragma opt_propagation off
void UnkSystem2_UnkSubSystem5::func_0201f894(wchar_t* string) {
    this->mUnk_150.mUnk_1C.mUnk_04     = data_ov000_020b4f84.GetFontUnkStruct1(FontIndex_DSZ2_msg);
    UnkStruct_func_02019590* temp_r0_2 = data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A);
    this->UnkInline1(temp_r0_2);
    UnkInline3(this, true, string, temp_r0_2, false);
}
#pragma opt_propagation reset

void UnkSystem2_UnkSubSystem5::func_0201f9c4() {
    unk32 temp_r5 = this->mUnk_150.mUnk_D8;
    UnkInline3(this, false, NULL, NULL, false);
    this->mUnk_150.func_ov000_020623d8(temp_r5);
}

void UnkSystem2_UnkSubSystem5::func_0201fa70(u32 msgId) {
    EntryINF1* pINF1;
    unk32 temp_r5 = this->mUnk_150.mUnk_D8;

    pINF1                          = data_ov000_020b504c.mUnk_000->func_ov000_02067a2c(msgId);
    this->mUnk_150.mUnk_1C.mUnk_04 = data_ov000_020b4f84.GetFontUnkStruct1(pINF1->fontIndex);
    UnkInline2(this, msgId, pINF1, false, NULL, true);
    this->mUnk_150.func_ov000_020623d8(temp_r5);
}

void UnkSystem2_UnkSubSystem5::func_0201fb78(wchar_t* string) {
    UnkStruct_func_02019590* temp_r0_2;
    unk32 temp_r5 = this->mUnk_150.mUnk_D8;
    temp_r0_2     = data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A);
    this->UnkInline1(temp_r0_2);
    UnkInline3(this, true, string, temp_r0_2, true);
    this->mUnk_150.func_ov000_020623d8(temp_r5);
}
