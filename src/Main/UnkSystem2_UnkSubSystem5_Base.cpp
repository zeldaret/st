#include "CommonFuncs.hpp"
#include "Unknown/Common.hpp"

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
        int dummy;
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
