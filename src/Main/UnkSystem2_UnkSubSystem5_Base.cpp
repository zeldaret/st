#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_ov000_020b4f84.hpp"
#include "Unknown/UnkStruct_ov000_020b504c.hpp"
#include "Unknown/UnkSystem2_UnkSubSystem5.hpp"
#include "WorkBuffer.hpp"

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

UnkSystem2_UnkSubSystem5_Base::UnkSystem2_UnkSubSystem5_Base(UnkSystem2_UnkSubSystem11_Derived2* param1) :
    mpString(NULL),
    mUnk_008(-1),
    mUnk_00A(0),
    mUnk_00C(param1),
    mUnk_14E(0) {
    this->func_0201f2e4();
}

UnkSystem2_UnkSubSystem5_Base::UnkSystem2_UnkSubSystem5_Base(UnkSystem2_UnkSubSystem11_Derived2* param1, unk32 param2,
                                                             unk32 param3) :
    mpString(NULL),
    mUnk_008(param2),
    mUnk_00A(param3),
    mUnk_00C(param1),
    mUnk_14E(0) {
    this->func_0201f2e4();
}

UnkSystem2_UnkSubSystem5_Base::~UnkSystem2_UnkSubSystem5_Base() {}

void UnkSystem2_UnkSubSystem5_Base::func_0201f2e4() {
    this->mUnk_010.vfunc_10(this->mUnk_00C);
    this->mUnk_140.x = 0;
    this->mUnk_140.y = 0;
    this->mUnk_144.x = 0;
    this->mUnk_144.y = 0;
    this->mUnk_14C   = false;
    this->mUnk_14D   = true;
    this->mUnk_148   = 0;
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f32c() {
    Vec2us sp0;
    s32 var_r0_2;

    this->mUnk_14C = true;
    this->mUnk_00C->vfunc_0C(0);
    func_ov000_02062438((Vec2s*) &sp0, this->mUnk_00C, this->mUnk_008, this->mUnk_00A);

    Vec2us temp;
    temp.x                    = sp0.x;
    temp.y                    = sp0.y;
    *(u16*) &this->mUnk_144.y = *(u16*) &this->mUnk_140.y = temp.y;
    *(u16*) &this->mUnk_144.x = *(u16*) &this->mUnk_140.x = temp.x;

    UnkStruct_func_02019590* temp_r0_2 = data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A);

    switch (temp_r0_2->unk_00_14) {
        case 0:
            this->mUnk_010.vfunc_08(3);
            break;
        case 1:
            this->mUnk_010.vfunc_08(0);
            break;
        case 2:
            this->mUnk_010.vfunc_08(4);
            break;
    }

    this->mUnk_010.mUnk_020 = this->Get14E();
    this->mUnk_010.mUnk_016 = temp_r0_2->unk_08_00;
    this->vfunc_00();
}

void UnkSystem2_UnkSubSystem5_Base::vfunc_00() {
    wchar_t* sp0 = this->mpString;

    //! TODO: fake match
    wchar_t** psp0 = &sp0;
    if (this->mpString) {
        int dummy = 0;
        (void) ((f32) dummy);
    }

    this->mUnk_010.vfunc_14(this->mpString);
    this->mUnk_148 = this->mUnk_010.func_ov000_020691e0(psp0);
    this->mUnk_010.vfunc_14(this->mpString);
    this->mUnk_010.vfunc_1C();
    this->mUnk_010.func_ov000_0206878c();
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f498() {
    this->mUnk_00C->func_ov000_02062144();
    this->mUnk_14C = 0;
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f4b4(unk32 param1) {
    if (data_0204a110.func_01ff9b1c(this->mUnk_008) && this->mUnk_14C && this->mUnk_14D) {
        this->mUnk_00C->func_ov000_02062228((Vec2s*) &this->mUnk_140, param1, 0);
    }
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f500(const Vec2s* param1) const {
    if (data_0204a110.func_01ff9b1c(this->mUnk_008) && this->mUnk_14C && this->mUnk_14D) {
        s16 x = this->mUnk_140.x + param1->x;
        s16 y = this->mUnk_140.y + param1->y;

        Vec2s sp0;
        sp0.x = x;
        sp0.y = y;

        this->mUnk_00C->func_ov000_02062228(&sp0, 0, 0);
    }
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f570(Vec2s* param1) {
    if (data_0204a110.func_01ff9b1c(this->mUnk_008) && this->mUnk_14C && this->mUnk_14D) {
        this->mUnk_00C->func_ov000_02062228(param1, 0, 0);
    }
}

s32 UnkSystem2_UnkSubSystem5_Base::func_0201f5bc() {
    return this->mUnk_148;
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f5c4(s16 param1, s16 param2) {
    if (this->mUnk_00C->mUnk_DC) {
        this->mUnk_00C->func_ov000_02062144();
    }

    this->mUnk_008 = param1;
    this->mUnk_00A = param2;
}

void UnkSystem2_UnkSubSystem5_Base::func_0201f5f4(s16 param1, u16 param2) {
    this->mUnk_008 = param1;
    this->mUnk_00A = param2;

    if (this->mUnk_00C->mUnk_DC) {
        this->mUnk_00C->func_ov000_02062408(data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A)->unk_08_08);
    }
}

UnkSystem2_UnkSubSystem5::UnkSystem2_UnkSubSystem5() :
    UnkSystem2_UnkSubSystem5_Base(&this->mUnk_150) {}

UnkSystem2_UnkSubSystem5::UnkSystem2_UnkSubSystem5(unk32 param1, unk32 param2) :
    UnkSystem2_UnkSubSystem5_Base(&this->mUnk_150, param1, param2) {}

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

UnkSystem2_UnkSubSystem5_Derived2::UnkSystem2_UnkSubSystem5_Derived2(unk32 param1, unk32 param2, unk32 param3) :
    UnkSystem2_UnkSubSystem5_Derived1(param1, param2, param3),
    mUnk_334(-1) {}

UnkSystem2_UnkSubSystem5_Derived3::UnkSystem2_UnkSubSystem5_Derived3() :
    UnkSystem2_UnkSubSystem5_Base(&this->mUnk_150) {}

UnkSystem2_UnkSubSystem5_Derived3::UnkSystem2_UnkSubSystem5_Derived3(unk32 param1, unk32 param2) :
    UnkSystem2_UnkSubSystem5_Base(&this->mUnk_150, param1, param2) {}

void UnkSystem2_UnkSubSystem5_Derived3::func_0201fd78(u32 msgId) {
    EntryINF1* pINF1 = data_ov000_020b504c.mUnk_000->func_ov000_02067a2c(msgId);

    if (pINF1 != NULL) {
        this->mUnk_150.mUnk_1C.mUnk_04 = data_ov000_020b4f84.GetFontUnkStruct1(pINF1->fontIndex);
        data_0204a110.func_01ff9b40(this->mUnk_008);
        this->mUnk_150.func_ov000_02062538(func_ov000_0209f10c(), this->mUnk_008, this->mUnk_00A, 0, 0, 0);
        UnkStruct_func_02019590* temp_r0_2 = data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A);
        this->mUnk_150.mUnk_1C.mUnk_08     = pINF1->mUnk_07;
        this->mUnk_150.mUnk_1C.mUnk_0C     = temp_r0_2->unk_06_08;

        UnkMsgDataStruct1 spC;
        spC.func_ov000_02067a60(data_ov000_020b504c.mUnk_000, msgId);
        this->mpString = spC.mUnk_00;
        this->func_0201f32c();
    }
}

void UnkSystem2_UnkSubSystem5_Derived3::func_0201fe54(wchar_t* string, s32 fontIndex) {
    this->mUnk_150.mUnk_1C.mUnk_04 = data_ov000_020b4f84.GetFontUnkStruct1(fontIndex);
    data_0204a110.func_01ff9b40(this->mUnk_008);
    this->mUnk_150.func_ov000_02062538(func_ov000_0209f10c(), this->mUnk_008, this->mUnk_00A, 0, 0, 0);

    UnkStruct_func_02019590* temp_r0_2 = data_0204a110.func_02019590(this->mUnk_008, this->mUnk_00A);
    this->mUnk_150.mUnk_1C.mUnk_08     = temp_r0_2->unk_06_00;
    this->mUnk_150.mUnk_1C.mUnk_0C     = temp_r0_2->unk_06_08;
    this->mpString                     = string;
    this->func_0201f32c();
}

void UnkSystem2_UnkSubSystem5_Derived3::func_0201ff00(u32 msgId) {
    UnkMsgDataStruct1 sp0;
    sp0.func_ov000_02067a60(data_ov000_020b504c.mUnk_000, msgId);
    this->mpString = sp0.mUnk_00;
    this->func_0201f32c();
}

void UnkSystem2_UnkSubSystem5_Derived3::func_0201ff3c(wchar_t* string) {
    this->mpString = string;
    this->func_0201f32c();
}
