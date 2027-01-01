#pragma once

#include "Unknown/UnkStruct_0204a110.hpp"
#include "math.hpp"

#include <nns/font.h>
#include <nns/text.h>

struct UnkSystem2_UnkSubSystem11_Base_1C {
    /* 00 */ unk32 mUnk_00;
    /* 04 */ Font_UnkStruct1* mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */
};

class UnkSystem2_UnkSubSystem11_Base {
public:
    /* 00 (vtable) */
    /* 04 */ Text_UnkStruct2 mUnk_04;
    /* 1C */ UnkSystem2_UnkSubSystem11_Base_1C mUnk_1C; // +0x24: space between characters, set from BMG INF1 entry
    /* 2C */ s16 mUnk_2C;
    /* 2E */ unk16 mUnk_2E; // pad?
    /* 30 */

    UnkSystem2_UnkSubSystem11_Base(); // func_ov000_02061ce0

    // data_ov000_020b1e9c vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
    /* 08 */ virtual void vfunc_08();
    /* 0C */ virtual void vfunc_0C(unk32 param1);

    void func_ov000_02061d38();
    void func_ov000_02061d88();
    unk32 func_ov000_02061da8();
    unk32 func_ov000_02061db8();
};

class UnkSystem2_UnkSubSystem11_Derived1 : public UnkSystem2_UnkSubSystem11_Base {
public:
    /* 00 (base) */
    /* 30 */ PAD(0x30, 0xC0);
    /* C0 */

    UnkSystem2_UnkSubSystem11_Derived1(); // func_ov000_02061f30
    ~UnkSystem2_UnkSubSystem11_Derived1();

    // data_ov000_020b1e9c vtable
    /* 00 */ virtual void vfunc_00() override;
    /* 04 */ virtual void vfunc_04() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 0C */ virtual void vfunc_0C(unk32 param1) override;

    void func_ov000_02061f8c();
    void func_ov000_02062144();
    void func_ov000_0206216c(Vec2s* param1, unk32 param2, unk32 param3);
    void func_ov000_02062228(Vec2s* param1, unk32 param2, unk32 param3);
    void func_ov000_02062838(void* pBuffer);
};

class UnkSystem2_UnkSubSystem11_Derived2 : public UnkSystem2_UnkSubSystem11_Derived1 {
public:
    /* 00 (base) */
    /* C0 */ PAD(0xC0, 0xD8);
    /* D8 */ unk32 mUnk_D8;
    /* DC */ bool mUnk_DC;
    /* DD */ PAD(0xDD, 0xE0);
    /* E0 */

    UnkSystem2_UnkSubSystem11_Derived2() {}
    ~UnkSystem2_UnkSubSystem11_Derived2() {}

    // data_020443a8 (vtable)

    void func_ov000_020623d8(unk32 param2);
    void func_ov000_02062408(unk32 param1);
    void func_ov000_02062538(bool param2, unk32 param3, unk32 param4, unk32 param5, unk32 param6, unk32 param7);
    void func_ov000_020626e4(void* pBuffer, bool param2, unk32* param3, void* param4);
    void func_ov000_020626e4(void* pBuffer, bool param2, unk32* param3, unk32 param4, unk32 param5, unk32 param6, unk32 param7);
    void func_ov000_02062808(void* pBuffer, bool param2, unk32* param3, unk32 param4, unk32 param5, unk32 param6, unk32 param7);
};

class UnkSystem2_UnkSubSystem5_Base_10 {
public:
    /* 000 (vtable) */
    /* 014 */ void* mUnk_004;
    /* 018 */ unk32 mUnk_008;
    /* 01C */ void* mUnk_00C;
    /* 020 */ unk32 mUnk_010;
    /* 024 */ unk16 mUnk_014;
    /* 026 */ u16 mUnk_016;
    /* 028 */ unk8 mUnk_018;
    /* 029 */ unk8 mUnk_019;
    /* 02A */ unk8 mUnk_01A;
    /* 02B */ unk8 mUnk_01B;
    /* 02C */ unk32 mUnk_01C;
    /* 030 */ BOOL mUnk_020;
    /* 034 */ unk32 mUnk_024;
    /* 038 */ unk32 mUnk_028;
    /* 03C */ unk32 mUnk_02C;
    /* 040 */ unk32 mUnk_030;
    /* 044 */ unk32 mUnk_034;
    /* 048 */ unk32 mUnk_038;
    /* 04C */ unk32 mUnk_03C;
    /* 050 */ unk32 mUnk_040;
    /* 054 */ unk32 mUnk_044;
    /* 058 */ unk32 mUnk_048;
    /* 05C */ unk32 mUnk_04C;
    /* 060 */ unk32 mUnk_050;
    /* 064 */ unk32 mUnk_054;
    /* 068 */ PAD(0x58, 0x130);
    /* 130 */

    UnkSystem2_UnkSubSystem5_Base_10();

    // data_ov000_020b20fc (vtable)
    /* 00 */ virtual ~UnkSystem2_UnkSubSystem5_Base_10();
    /* 08 */ virtual void vfunc_08(unk32 param1);
    /* 0C */ virtual void vfunc_0C();
    /* 10 */ virtual void vfunc_10(void* param1);
    /* 14 */ virtual void vfunc_14(wchar_t* param1); //! TODO: fix type (unk32 -> void*)
    /* 18 */ virtual void vfunc_18();
    /* 1C */ virtual void vfunc_1C();
    /* 20 */ virtual void vfunc_20();
    /* 24 */ virtual void vfunc_24();
    /* 28 */ virtual void vfunc_28();
    /* 2C */ virtual void vfunc_2C();
    /* 30 */ virtual void vfunc_30();
    /* 34 */ virtual void vfunc_34();
    /* 38 */ virtual void vfunc_38();
    /* 3C */ virtual void vfunc_3C();
    /* 40 */ virtual void vfunc_40();
    /* 44 */ virtual void vfunc_44();
    /* 48 */ virtual void vfunc_48();
    /* 4C */

    void func_ov000_020686a4(void* param1);
    void func_ov000_0206869c(void* param1);
    void func_ov000_0206878c();
    void func_ov000_02068798(Vec2s* param1);
    void func_ov000_02068fec();
    unk32 func_ov000_020691e0(void* param1);
};

class UnkSystem2_UnkSubSystem5_Base {
public:
    /* 000 (vtable) */
    /* 004 */ wchar_t* mpString; // in this context it points to the player's name
    /* 008 */ unk16 mUnk_008;    // UnkSystem2_UnkSubSystem5()'s param1
    /* 00A */ u16 mUnk_00A;      // UnkSystem2_UnkSubSystem5()'s param2
    /* 00C */ UnkSystem2_UnkSubSystem11_Derived2* mUnk_00C;
    /* 010 */ UnkSystem2_UnkSubSystem5_Base_10 mUnk_010;
    /* 140 */ Vec2s mUnk_140;
    /* 144 */ Vec2s mUnk_144;
    /* 148 */ unk32 mUnk_148;
    /* 14C */ bool mUnk_14C; // 0x544
    /* 14D */ bool mUnk_14D; // 0x545
    /* 14E */ bool mUnk_14E; // 0x546
    /* 14F */ unk8 mUnk_14F; // 0x547
    /* 150 */

    //! TODO fake match?
    volatile BOOL Get14E() {
        return this->mUnk_14E ? FALSE : TRUE;
    }

    UnkSystem2_UnkSubSystem5_Base(UnkSystem2_UnkSubSystem11_Derived2* param1);
    UnkSystem2_UnkSubSystem5_Base(UnkSystem2_UnkSubSystem11_Derived2* param1, unk32 param2, unk32 param3); // func_0201f288
    ~UnkSystem2_UnkSubSystem5_Base();

    /* 00 */ virtual void vfunc_00();
    /* 04 */

    // main
    void func_0201f2e4();
    void func_0201f32c();
    void func_0201f498();
    void func_0201f4b4(unk32 param1);
    void func_0201f500(const Vec2s* param1) const;
    void func_0201f570(Vec2s* param1);
    s32 func_0201f5bc();
    void func_0201f5c4(s16 param1, s16 param2);
    void func_0201f5f4(s16 param1, u16 param2);
};

class UnkSystem2_UnkSubSystem11_Derived4 : public UnkSystem2_UnkSubSystem11_Derived2 {
public:
};

class UnkSystem2_UnkSubSystem11_Derived5 : public UnkSystem2_UnkSubSystem11_Derived2 {
public:
};

// this class seems related to drawing strings?
class UnkSystem2_UnkSubSystem5 : public UnkSystem2_UnkSubSystem5_Base {
public:
    /* 000 (base) */
    /* 150 */ UnkSystem2_UnkSubSystem11_Derived4 mUnk_150;
    /* 230 */ s16 mUnk_230;
    /* 232 */ s16 mUnk_232;
    /* 234 */ unk32 mUnk_234;
    /* 238 */

    void UnkInline1(const UnkStruct_func_02019590* param1) {
        this->mUnk_234 = param1->unk_08_08;

        s16 unk_04     = param1->unk_04_a_08;
        this->mUnk_230 = param1->unk_04_a_00;
        this->mUnk_232 = unk_04;

        if (this->mUnk_230 == 0) {
            this->mUnk_230 = 256;
        }
    }

    UnkSystem2_UnkSubSystem5();
    UnkSystem2_UnkSubSystem5(unk32 param1, unk32 param2);
    ~UnkSystem2_UnkSubSystem5() {}

    // data_0204439c vtable

    // main
    void func_0201f730(u32 msgId);
    void func_0201f894(wchar_t* string);
    void func_0201f9c4();
    void func_0201fa70(u32 msgId);
    void func_0201fb78(wchar_t* string);
};

class UnkSystem2_UnkSubSystem5_Derived1 : public UnkSystem2_UnkSubSystem5 {
public:
    /* 000 (base) */
    /* 238 */ unk32 mUnk_238;

    UnkSystem2_UnkSubSystem5_Derived1(unk32 param1, unk32 param2, unk32 param3) :
        UnkSystem2_UnkSubSystem5(param1, param2),
        mUnk_238(param3) {}
};

class UnkSystem2_UnkSubSystem5_Derived2_23C {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk16 mUnk_04;
    /* 06 */ unk16 mUnk_06;
    /* 08 */ unk16 mUnk_08;
    /* 0A */ unk16 mUnk_0A;
    /* 0C */

    UnkSystem2_UnkSubSystem5_Derived2_23C() :
        mUnk_00(0),
        mUnk_04(0),
        mUnk_06(0),
        mUnk_08(),
        mUnk_0A(0) {}
};

class UnkSystem2_UnkSubSystem5_Derived2 : public UnkSystem2_UnkSubSystem5_Derived1 {
public:
    /* 000 (base) */
    /* 23C */ UnkSystem2_UnkSubSystem5_Derived2_23C mUnk_23C[20];
    /* 32C */ PAD(0x32C, 0x334);
    /* 334 */ unk16 mUnk_334;

    UnkSystem2_UnkSubSystem5_Derived2(unk32 param1, unk32 param2, unk32 param3);

    /* 00 */ virtual void vfunc_00() override;
};

class UnkSystem2_UnkSubSystem5_Derived3 : public UnkSystem2_UnkSubSystem5_Base {
public:
    /* 000 (base) */
    /* 150 */ UnkSystem2_UnkSubSystem11_Derived5 mUnk_150;

    UnkSystem2_UnkSubSystem5_Derived3();
    UnkSystem2_UnkSubSystem5_Derived3(unk32 param1, unk32 param2);

    // main
    void func_0201fd78(u32 msgId);
    void func_0201fe54(wchar_t* string, s32 fontIndex);
    void func_0201ff00(u32 msgId);
    void func_0201ff3c(wchar_t* string);
};
