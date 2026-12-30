#pragma once

#include "math.hpp"
#include "nitro/types.h"
#include "types.h"

class UnkSubStruct1_Base2;
class UnkSystem2_UnkSubSystem9;

void func_0201e8d4(Vec2s* pOut, UnkSystem2_UnkSubSystem9* thisx);

//! TODO: make this work with templates?
#define UnkSubStruct1_Methods                                    \
    int GetUnkValue1(bool isAdding) {                            \
        int targetLimit;                                         \
        int nextValue;                                           \
                                                                 \
        targetLimit = this->mUnk_06;                             \
                                                                 \
        if (isAdding) {                                          \
            nextValue = this->mUnk_04 + this->mUnk_0D;           \
        } else {                                                 \
            nextValue = this->mUnk_04 - this->mUnk_0D;           \
        }                                                        \
                                                                 \
        if (nextValue > targetLimit) {                           \
            nextValue = targetLimit;                             \
        } else if (nextValue < 0) {                              \
            nextValue = 0;                                       \
        }                                                        \
                                                                 \
        return nextValue;                                        \
    }                                                            \
                                                                 \
    void Subprocess1() {                                         \
        if (this->mUnk_04 < this->mUnk_06) {                     \
            this->mUnk_04 = this->GetUnkValue1(true);            \
            this->vfunc_00();                                    \
                                                                 \
            if (this->mUnk_04 >= this->mUnk_06) {                \
                this->Subprocess1_UnkValueSets();                \
                this->mUnk_0A = false;                           \
                this->mUnk_0C = true;                            \
            }                                                    \
        }                                                        \
    }                                                            \
                                                                 \
    void Subprocess2() {                                         \
        if (this->mUnk_0B) {                                     \
            if (this->mUnk_04 != 0) {                            \
                this->mUnk_04 = this->GetUnkValue1(false);       \
                this->vfunc_04();                                \
                                                                 \
                if (this->mUnk_04 == 0) {                        \
                    this->Subprocess2_UnkValueSets();            \
                    this->mUnk_0B = false;                       \
                    this->mUnk_0C = true;                        \
                }                                                \
            }                                                    \
        }                                                        \
    }                                                            \
                                                                 \
    bool UnkCheck1() {                                           \
        bool value = true;                                       \
                                                                 \
        if (this->mUnk_0A == false && this->mUnk_0B == false) {  \
            value = false;                                       \
        }                                                        \
                                                                 \
        return value;                                            \
    }                                                            \
                                                                 \
    const bool GetUnkA() const {                                 \
        return this->mUnk_0A;                                    \
    }                                                            \
                                                                 \
    void UpdateLogic() {                                         \
        s32 diff;                                                \
                                                                 \
        if (this->mUnk_08 != 0) {                                \
            diff = this->mUnk_08 - this->mUnk_0D;                \
                                                                 \
            if (diff > 0xFFFF) {                                 \
                diff = 0xFFFF;                                   \
            } else if (diff < 0) {                               \
                diff = 0;                                        \
            }                                                    \
                                                                 \
            this->mUnk_08 = diff;                                \
        } else {                                                 \
            if (this->GetUnkA()) {                               \
                this->Subprocess1();                             \
            } else {                                             \
                this->Subprocess2();                             \
            }                                                    \
        }                                                        \
    }                                                            \
                                                                 \
    void UpdatePosition(Vec2s* pOutPos) {                        \
        Vec2s fetch;                                             \
        /* TODO: remove cast*/                                   \
        func_0201e8d4(&fetch, (UnkSystem2_UnkSubSystem9*) this); \
        Vec2s_Set(&fetch, pOutPos);                              \
    }                                                            \
                                                                 \
    void Update(Vec2s* pOutPos) {                                \
        this->UpdateLogic();                                     \
        this->UpdatePosition(pOutPos);                           \
    }

class UnkSubStruct1_Base2 {
public:
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0A */ bool mUnk_0A;
    /* 0B */ bool mUnk_0B;
    /* 0C */ bool mUnk_0C;
    /* 0D */ u8 mUnk_0D;
    /* 10 */ Vec2p mUnk_10;
    /* 18 */ fx32 mUnk_18;
    /* 1C */ fx32 mUnk_1C;
    /* 20 */ fx32 mUnk_20;
    /* 24 */

    UnkSubStruct1_Base2() :
        mUnk_04(0x00),
        mUnk_06(0x00),
        mUnk_08(0x00),
        mUnk_0A(false),
        mUnk_0B(false),
        mUnk_0C(false),
        mUnk_0D(0x01) {}

    void UnkOperations1() {
        this->mUnk_0A = true;
        this->mUnk_0B = false;
        this->mUnk_0C = false;

        if (this->mUnk_04 == this->mUnk_06) {
            this->mUnk_0A = false;
            this->mUnk_0C = true;
        }
    }

    void UnkOperations2() {
        this->mUnk_0A = false;
        this->mUnk_0B = true;
        this->mUnk_0C = false;

        if (this->mUnk_04 == 0) {
            this->mUnk_0B = false;
            this->mUnk_0C = true;
        }
    }

    void UnkOperations3() {
        this->mUnk_04 = 0;
        this->mUnk_0A = false;
        this->mUnk_0B = false;
        this->mUnk_0C = true;
    }

    void UnkInline1(u16 param1) {
        this->mUnk_04 = 0;
        this->mUnk_06 = param1;
        this->mUnk_08 = 0;
        this->mUnk_0A = false;
        this->mUnk_0B = false;
        this->mUnk_0C = false;
    }

    void Init(u16 param1, bool isGfxMode1) {
        if (isGfxMode1) {
            param1 *= 2;
        }

        this->mUnk_0D = param1;
    }
};

class UnkStruct_0204a110_Sub7_08 : public UnkSubStruct1_Base2 {
public:
    /* 00 (vtable) */
    /* 24 */ fx32 mUnk_24;
    /* 28 */ fx32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */

    void Subprocess1_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_18;
    }

    void Subprocess2_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_10.y;
    }

    UnkSubStruct1_Methods;

    UnkStruct_0204a110_Sub7_08();

    // data_0204431c vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
    /* 08 */ virtual void vfunc_08();

    void func_0201ebac(u16 param1, unk32 param2, unk32 param3, fx32 param4, fx32 param5);
    void func_0201ebf8(u16 param1, unk32 param2, unk32 param3, unk32 param4);
    fx32 func_0201ec30();
};

class UnkSubStruct1_Derived1 : public UnkSubStruct1_Base2 {
public:
    /* 00 (base) */
    /* 24 */ fx32 mUnk_24;
    /* 28 */ fx32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */

    void Subprocess1_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_18;
    }

    void Subprocess2_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_10.y;
    }

    UnkSubStruct1_Methods;

    UnkSubStruct1_Derived1();

    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
    /* 08 */ virtual void vfunc_08();
    /* 0C */

    // main
    void func_0201ed84(u16 param1, unk32 param2, unk32 param3, unk32 param4);
    void func_0201ed30(u16 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5);
    fx16 func_0201edbc();
};

// doesn't inherit from `UnkSubStruct1`
class UnkSystem2_UnkSubSystem9 : public UnkSubStruct1_Base2 {
public:
    /* 00 (base) */
    /* 24 */ fx32 mUnk_24;
    /* 28 */ fx32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */ fx32 mUnk_30;
    /* 34 */ fx32 mUnk_34;
    /* 38 */ fx32 mUnk_38;
    /* 3C */ Vec2p mUnk_3C;
    /* 44 */

    void Subprocess1_UnkValueSets() {
        unk32 unk_20 = this->mUnk_20;
        unk32 unk_24 = this->mUnk_24;

        //! TODO: fake match
        (void) ((f32) unk_20);

        this->mUnk_10.x = unk_20;
        this->mUnk_10.y = unk_24;
    }

    void Subprocess2_UnkValueSets() {
        unk32 unk_18 = this->mUnk_18;
        unk32 unk_1C = this->mUnk_1C;

        //! TODO: fake match
        (void) ((f32) unk_18);

        this->mUnk_10.x = unk_18;
        this->mUnk_10.y = unk_1C;
    }

    UnkSubStruct1_Methods;

    UnkSystem2_UnkSubSystem9();

    // data_020442f4 vtable
    /* 00 */ virtual void vfunc_00() override;
    /* 04 */ virtual void vfunc_04() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 0C */

    //! TODO: conflict with UnkStruct_ov019_020d24c8_28_304
    void func_0201e754(u16 param1, Vec2s* param2, Vec2s* param3, fx32 param4, fx32 param5);
    void func_0201e7e4(u16 param1, Vec2s* param2, Vec2s* param3, fx32 param4, fx32 param5);
    void func_0201e874(u16 buttonID, Vec2s* param2, Vec2s* param3, unk32 param4);
};

class UnkSubStruct1_Base : public UnkSubStruct1_Base2 {
public:
    /* 00 (base) */
    /* 24 */ fx32 mUnk_24;
    /* 28 */ fx32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */

    void Subprocess1_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_18;
    }

    void Subprocess2_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_10.y;
    }

    UnkSubStruct1_Methods;

    UnkSubStruct1_Base();

    // data_02044330 vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
    /* 08 */ virtual void vfunc_08();
    /* 0C */

    void func_0201ea14(u16 param1, unk32 param2, unk32 param3, fx32 param4, fx32 param5);
    void func_0201ea68(u16 param1, unk32 param2, unk32 param3, unk32 param4);
    u8 func_0201eaa0();
};

class UnkSubStruct1_Derived2 : public UnkSubStruct1_Base2 {
public:
    /* 00 (base) */
    /* 24 */ fx32 mUnk_24;
    /* 28 */ fx32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */ fx32 mUnk_30;
    /* 34 */ fx32 mUnk_34;
    /* 38 */

    UnkSubStruct1_Derived2();

    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();

    // main
    void func_0201eed4(u16 param1, Vec2s* param2, Vec2s* param3);

    static void func_0201ef78(Vec2s* pOut, UnkSubStruct1_Derived2* thisx);
};

class TitleScreen_Sub3_Base : public UnkSubStruct1_Base2 {
public:
    void UnkAction1(u16 param1, s32 param2, s32 param3) {
        this->UnkInline1(param1);

        this->mUnk_10.x = INT_TO_FX32(param2);
        this->mUnk_10.y = this->mUnk_10.x;
        this->mUnk_18   = INT_TO_FX32(param3);
        this->mUnk_20   = FX_Div(INT_TO_FX32(param3 - param2), INT_TO_FX32(param1));
    }

    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
};

class UnkSubStruct1_Derived3 : public TitleScreen_Sub3_Base {
public:
    /* 00 (base) */
    /* 24 */

    UnkSubStruct1_Derived3();

    // data_020442c4 vtable

    // main
    void func_0201f0c0(u16 param1, unk32 param2, unk32 param3);
    fx16 func_0201f110();

    static void func_0201ef78(Vec2s* pOut, UnkSubStruct1_Derived3* thisx);
};

class TitleScreen_Sub3 : public TitleScreen_Sub3_Base {
public:
    /* 00 (base) */
    /* 24 */

    void Subprocess1_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_18;
    }

    void Subprocess2_UnkValueSets() {
        this->mUnk_10.x = this->mUnk_10.y;
    }

    UnkSubStruct1_Methods;

    TitleScreen_Sub3();

    // data_020442d4 vtable

    // main
    void func_0201effc(u16 param1, unk32 param2, unk32 param3);
    u8 func_0201f04c();
};
