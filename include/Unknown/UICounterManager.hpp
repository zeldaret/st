#pragma once

#include "Game/GameModeManager.hpp"
#include "Item/Item.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkSystem2_UnkSubSystem9.hpp"
#include "iterator.hpp"
#include "math.hpp"
#include "types.h"

struct UnkStructIterator1 {
    /* 00 */ unk32 mUnk_00;

    UnkStructIterator1() {
        this->mUnk_00 = 0;
    }
    ~UnkStructIterator1() {}
};

typedef Iterator<UnkStructIterator1> UnkIterator1;

class UICounter_Health {
public:
    /* 000 */ UnkIterator1 mUnk_000;
    /* 008 */ u8 mUnk_008;
    /* 009 */ u8 mUnk_009;
    /* 00A */ u8 mUnk_00A;
    /* 00B */ unk8 mUnk_00B;
    /* 000 */ UnkStruct_ov019_020d24c8_28_258 mUnk_00C;
    /* 018 */ CellAnimObject mUnk_024;
    /* 090 */ CellAnimObject mUnk_09C;
    /* 108 */ CellAnimObject mUnk_114;
    /* 180 */ CellAnimObject mUnk_18C;
    /* 1F8 */ CellAnimObject mUnk_204;
    /* 270 */ CellAnimObject mUnk_27C;
    /* 2E8 */ CellAnimObject mUnk_2F4;
    /* 360 */ CellAnimObject mUnk_36C;
    /* 3E4 */ CellAnimObject mUnk_3E4[2];
    /* 4D4 */ u8 mUnk_4D4;
    /* 4D5 */ u8 mUnk_4D5;
    /* 4D6 */ unk8 mUnk_4D6; // pad?
    /* 4D7 */ unk8 mUnk_4D7; // pad?
    /* 4D8 */

    unk32 GetIterValue(int index) {
        return this->mUnk_000.Get(index).mUnk_00;
    }

    void SetIterValue(u32 index, u32 value) {
        this->mUnk_000.Get(index).mUnk_00 = value;
    }

    UICounter_Health();

    void func_ov024_020cd768();
    void func_ov024_020cd774();
    void func_ov024_020cd9f0();
    void func_ov024_020cdaac();
    void func_ov024_020cdd3c(u8 param1, u8 param2);
    void func_ov024_020cde54(u8 param1);
    void func_ov024_020cdec8();
    void func_ov024_020cdfd8();
    u8 func_ov024_020ce218();
    u8 func_ov024_020ce260();
    u32 GetMaxHearts();
};

class UnkStruct_020d8698_24_5C_Base {
public:
    /* 00 */ Vec2s mUnk_00;
    /* 04 */ unk16 mUnk_04;
    /* 04 */ unk16 mUnk_06;
    /* 08 */ UnkStruct_ov019_020d24c8_28_258_00_Derived1 mUnk_08[10];
    /* 80 */ unk32 mUnk_80;
    /* 84 */ unk32 mUnk_84;
    /* 88 */ unk32 mUnk_88;
    /* 8C */ unk32 mUnk_8C;
    /* 90 */ unk32 mUnk_90;
    /* 94 */ unk32 mAmount;
    /* 98 */

    UnkStruct_020d8698_24_5C_Base() :
        mUnk_80(0x00),
        mUnk_84(0x00) {}
    UnkStruct_020d8698_24_5C_Base(s16 param1, const u16* param2, u16 param3, unk32 param4);

    void func_ov000_02065884();
    void func_ov000_0206590c(u16 param1, unk32 param2);
    void func_ov000_02065930(unk32 param1, const u16* param2, unk32 param3, unk32 param4);
    void func_ov000_02065988(u16 param1, const u16* param2);
    void func_ov000_020659d0(unk8* param1, UnkDataStruct1* param2);
};

class UnkStruct_020d8698_24_5C : public UnkStruct_020d8698_24_5C_Base {
public:
    /* 00 (base) */
    /* 98 */ unk32 mUnk_98;
    /* 98 */ unk32 mUnk_9C;
    /* A0 */

    UnkStruct_020d8698_24_5C(s16 param1, const u16* param2, u16 param3, unk32 param4);

    void func_ov000_02065b48(unk32 param1, unk32 param2);
    void func_ov000_02065b8c();
};

class UICounter_Rupees {
public:
    /* 000 */ UnkStruct_ov019_020d24c8_28_258 mUnk_000;
    /* 018 */ UnkSystem2_UnkSubSystem9 mUnk_018;
    /* 05C */ UnkStruct_020d8698_24_5C mUnk_05C;
    /* 0FC */ Vec2s mUnk_0FC;
    /* 100 */ unk32 mUnk_100;
    /* 104 */ bool mUnk_104;
    /* 105 */ bool mUnk_105;
    /* 106 */ Vec2s mUnk_106;
    /* 10C */

    UICounter_Rupees();

    void func_ov024_020ce518();
    void func_ov024_020ce570();
    void func_ov024_020ce5cc();
    void func_ov024_020ce88c(unk8* param1);
    void func_ov024_020ce990(bool param1, bool param2);
    void func_ov024_020ce9ac();
};

class UnkStruct_020d8698_2C_198 {
public:
    /* 00 */ PAD(0x00, 0x80);
    /* 80 */
};

class UnkStruct_020d8698_2C_14C {
public:
    /* 00 */ wchar_t mUnk_00[31]; // path to a ncgr file
    /* 40 */ unk32 mUnk_40;
    /* 44 */ unk32 mUnk_44;
    /* 48 */ unk32 mUnk_48;
    /* 4C */

    UnkStruct_020d8698_2C_14C();

    void func_ov000_02060c50(const wchar_t* path, UnkStruct_020d8698_2C_198* param2, unk32 param3,
                             UnkStruct_ov019_020d24c8_28_258_00* param4); // is param3 sizeof(param2)?
    void func_ov000_02060c7c(unk32 param1);
    void func_ov000_02060d7c(unk32 param1, u16 param2);
    void func_ov000_02060db8(s32 param1);
    void func_ov000_02060e3c(unk32 param1, const char* filename, wchar_t* param3);
};

class UICounter_Cargo {
public:
    /* 000 */ unk32 mUnk_000;
    /* 004 */ UnkStruct_ov019_020d24c8_28_258 mUnk_004;
    /* 01C */ UnkStruct_ov019_020d24c8_28_258 mUnk_01C;
    /* 034 */ UnkStruct_ov019_020d24c8_28_258 mUnk_034;
    /* 04C */ UnkSystem2_UnkSubSystem9 mUnk_04C;
    /* 090 */ UnkStruct_020d8698_24_5C mUnk_090;
    /* 130 */ Vec2s mUnk_130;
    /* 134 */ Vec2s mUnk_134;
    /* 138 */ Vec2s mUnk_138;
    /* 13C */ unk32 mUnk_13C;
    /* 140 */ bool mUnk_140;
    /* 141 */ bool mUnk_141;
    /* 142 */ bool mUnk_142;
    /* 143 */ bool mUnk_143;
    /* 144 */ unk16 mUnk_144;
    /* 144 */ bool mUnk_146;
    /* 148 */ unk16 mUnk_148;
    /* 14A */ unk16 mUnk_14A;
    /* 14C */ UnkStruct_020d8698_2C_14C mUnk_14C;
    /* 198 */ UnkStruct_020d8698_2C_198 mUnk_198;
    /* 218 */ Vec2s mUnk_218;
    /* 21C */

    UICounter_Cargo();

    void func_ov024_020ced54();
    void func_ov024_020ceda8();
    void func_ov024_020cee58();
    void func_ov024_020cee64();
    void func_ov024_020cee84();
    void func_ov024_020cef58();
    void func_ov024_020cf2b8(unk8* param1);
    void func_ov024_020cf494(bool param1);
    void func_ov024_020cf4c4();
    void func_ov024_020cf514();
    void func_ov024_020cf53c(bool param1);
    void func_ov024_020cf570();
    void func_ov024_020cf584();
    void func_ov024_020cf5a8(bool param1);
};

class UICounter_SmallKeys {
public:
    /* 00 */ UnkStruct_ov019_020d24c8_28_258 mUnk_00;
    /* 18 */ CellAnimObject mUnk_18;
    /* 90 */ unk16 mUnk_90;
    /* 92 */ unk16 mUnk_92;
    /* 94 */

    UICounter_SmallKeys();

    void func_ov024_020cf698();
    void func_ov024_020cf6e4();
    void func_ov024_020cf724();
};

class UICounter_TearsOfLight {
public:
    /* 00 */ UnkStruct_ov019_020d24c8_28_258 mUnk_00;
    /* 18 */ UnkStruct_ov019_020d24c8_28_258 mUnk_18;
    /* 30 */

    UICounter_TearsOfLight();

    void func_ov024_020cf82c();
    void func_ov024_020cf888();
    void func_ov024_020cf88c();
};

class UICounter_Items_158 {
public:
    /* 00 */ Vec2s mUnk_00;
    /* 04 */ Vec2s mUnk_04;
    /* 08 */

    UICounter_Items_158() :
        mUnk_00(0, 0),
        mUnk_04(0, 0) {}

    const bool UnkCheck1(TouchControl* pTouchControl) const {
        bool ret = false;

        if (this->mUnk_00.x <= pTouchControl->mTouchPosLast.x &&
            pTouchControl->mTouchPosLast.x < (this->mUnk_00.x + this->mUnk_04.x)) {
            ret = true;
        }

        return ret;
    }

    const bool UnkCheck2(TouchControl* pTouchControl) const {
        return pTouchControl->mTouchPosLast.y < (this->mUnk_00.y + this->mUnk_04.y);
    }

    // main
    void func_020181b4(const Vec2s* param1, const Vec2s* param2);
    void func_02018214(Vec2s* param1);
    void func_02018268(s16 param1, unk32 param2);
};

// this is the item button, it's technically a counter because of arrows and bombs
class UICounter_Items : public GameModeManagerBase_104_0C {
public:
    /* 000 (base) */
    /* 00C */ bool mUnk_0C;
    /* 010 */ CellAnimObject mUnk_010[2];
    /* 100 */ UnkStruct_ov019_020d24c8_28_258 mUnk_100;
    /* 100 */ UnkStruct_ov019_020d24c8_28_258 mUnk_118;
    /* 130 */ UnkStruct_ov019_020d24c8_28_258_00* mUnk_130;
    /* 134 */ UnkStruct_ov019_020d24c8_28_258_00_Derived1 mUnk_134;
    /* 140 */ UnkStruct_ov019_020d24c8_28_258 mUnk_140;
    /* 158 */ UICounter_Items_158 mUnk_158[2];
    /* 168 */ UnkStruct_ov019_020d24c8_28_258 mUnk_168;
    /* 180 */ Vec2sC mUnk_180[2];
    /* 188 */ u8 mUnk_188;
    /* 189 */ u8 mUnk_189;
    /* 18A */ bool mUnk_18A;
    /* 18B */ bool mUnk_18B;
    /* 18C */ bool mUnk_18C;
    /* 190 */ ItemFlag mItemFlag;
    /* 194 */ bool mUnk_194;
    /* 195 */ bool mUnk_195;
    /* 198 */ UnkStruct_020d8698_2C_14C mUnk_198;
    /* 1E4 */ UnkStruct_ov019_020d24c8_28_258 mUnk_1E4;
    /* 1FC */ UnkStruct_020d8698_24_5C_Base mUnk_1FC[2];
    /* 32C */ UnkStruct_020d8698_2C_198 mUnk_32C[4];
    /* 52C */

    void UnknownAction1(UnkStruct_ov019_020d24c8_28_258* psp3C, s32 spC, unk32 param3, unk32 param4) {
        s32 prevX = psp3C->mPos.x;
        psp3C->UnknownAction(spC, param4);
        s32 nextX = psp3C->mPos.x;
        s32 nextY = psp3C->mPos.y;

        this->mUnk_1FC[param3].mUnk_04 = nextX - prevX;

        Vec2s sp20(nextX, nextY);
        Vec2s_Copy(&sp20, &this->mUnk_1FC[param3].mUnk_00);
    }

    const bool UnkInline1(const Vec2s* pPos) const {
        s32 temp_r0_4;
        s32 temp_r1_2;
        bool var_ip;
        bool var_r10_2;
        bool var_r8;
        const UICounter_Items_158* temp_r2_3 = &this->mUnk_158[this->mUnk_189];

        var_r8    = false;
        var_r10_2 = false;
        var_ip    = false;

        temp_r1_2 = pPos->x;
        temp_r0_4 = this->mUnk_158[this->mUnk_189].mUnk_00.x;

        if (temp_r0_4 <= temp_r1_2 && temp_r1_2 < (temp_r0_4 + temp_r2_3->mUnk_04.x)) {
            var_ip = true;
        }

        if (var_ip && (temp_r2_3->mUnk_00.y <= pPos->y)) {
            var_r10_2 = true;
        }

        if (var_r10_2 && pPos->y < (temp_r2_3->mUnk_00.y + temp_r2_3->mUnk_04.y)) {
            var_r8 = true;
        }

        return var_r8;
    }

    const bool UnkInline2(const TouchControl* pTouchControl, s32 index) const {
        s32 temp_r0_4;
        s32 temp_r1_2;
        bool var_r10_3;
        bool var_r1_2;
        bool var_r0_4;

        var_r0_4  = false;
        var_r1_2  = false;
        var_r10_3 = false;

        temp_r1_2 = pTouchControl->mState.touchPos.x;
        temp_r0_4 = this->mUnk_158[index].mUnk_00.x;

        if (temp_r0_4 <= temp_r1_2 && temp_r1_2 < (temp_r0_4 + this->mUnk_158[index].mUnk_04.x)) {
            var_r10_3 = true;
        }

        if (var_r10_3 && this->mUnk_158[index].mUnk_00.y <= pTouchControl->mState.touchPos.y) {
            var_r1_2 = true;
        }

        if (var_r1_2 &&
            pTouchControl->mState.touchPos.y < (this->mUnk_158[index].mUnk_00.y + this->mUnk_158[index].mUnk_04.y)) {
            var_r0_4 = true;
        }

        return var_r0_4;
    }

    UICounter_Items(); // overlay 31

    // data_ov031_0211631c
    /* 00 */ virtual ~UICounter_Items();
    /* 08 */ virtual void vfunc_08(const InputInformations* param1) override;
    /* 0C */ virtual void vfunc_0C(const UnkStruct6* param1) override;

    void func_ov031_0210eeb4();
    void func_ov031_0210f7e4(ItemFlag itemFlag, bool param2);
    void func_ov031_0210f814();
};

class UICounterManager : public GameModeManagerBase_104, public AutoInstance<UICounterManager> {
public:
    /* 000 (base) */
    /* 01C */ UICounter_Health* mpHealth;
    /* 020 */ bool mUnk_020;
    /* 024 */ UICounter_Rupees* mpRupees;
    /* 028 */ bool mUnk_028;
    /* 02C */ UICounter_Cargo* mpCargo;
    /* 030 */ bool mUnk_030;
    /* 034 */ UICounter_SmallKeys* mpKeys;
    /* 038 */ bool mUnk_038;
    /* 03C */ UICounter_TearsOfLight* mpTears;
    /* 040 */ bool mUnk_040;
    /* 044 */ UICounter_Items* mpItems;
    /* 048 */ bool mUnk_048;

    UICounterManager();

    /* 00 */ virtual ~UICounterManager();
    /* 08 */ virtual void vfunc_08(Input* pButtons, TouchControl* pTouchControl);
    /* 10 */ virtual void vfunc_10(unk8* param1);

    void func_ov024_020cd094();
    void func_ov024_020cd150();
    void func_ov024_020cd348(u8 param1, u8 param2);
    void func_ov024_020cd358(u8 param1);
    void func_ov024_020cd368(bool param1, bool param2);
    void func_ov024_020cd3a4();
    void func_ov024_020cd3d0();
    void func_ov024_020cd3e0(bool param1);
    void func_ov024_020cd3f0(bool param1);
    void func_ov024_020cd400();
    void func_ov024_020cd410();
    void func_ov024_020cd420();
    void func_ov024_020cd458(ItemFlag itemFlag, bool param2);
    void func_ov024_020cd4a4(bool param1);
    void func_ov024_020cd4e4(u16 param1, bool param2);
    bool func_ov024_020cd5c0(u16 param1);
    bool func_ov024_020cd604();

    static UICounterManager* Create();
};

extern UICounterManager* gpUICounterManager;
