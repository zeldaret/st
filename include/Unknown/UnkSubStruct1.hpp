#pragma once

#include "math.hpp"
#include "nitro/types.h"
#include "types.h"

extern "C" void func_0201e8d4(void* param1, void* param2);

//! TODO: make this work with templates?
#define UnkSubStruct1_Methods                                   \
    int GetUnkValue1(bool isAdding) {                           \
        int targetLimit;                                        \
        int nextValue;                                          \
                                                                \
        targetLimit = this->mUnk_06;                            \
                                                                \
        if (isAdding) {                                         \
            nextValue = this->mUnk_04 + this->mUnk_0D;          \
        } else {                                                \
            nextValue = this->mUnk_04 - this->mUnk_0D;          \
        }                                                       \
                                                                \
        if (nextValue > targetLimit) {                          \
            nextValue = targetLimit;                            \
        } else if (nextValue < 0) {                             \
            nextValue = 0;                                      \
        }                                                       \
                                                                \
        return nextValue;                                       \
    }                                                           \
                                                                \
    void Subprocess1() {                                        \
        if (this->mUnk_04 < this->mUnk_06) {                    \
            this->mUnk_04 = this->GetUnkValue1(true);           \
            this->vfunc_00();                                   \
                                                                \
            if (this->mUnk_04 >= this->mUnk_06) {               \
                this->Subprocess1_UnkValueSets();               \
                this->mUnk_0A = false;                          \
                this->mUnk_0C = true;                           \
            }                                                   \
        }                                                       \
    }                                                           \
                                                                \
    void Subprocess2() {                                        \
        if (this->mUnk_0B) {                                    \
            if (this->mUnk_04 != 0) {                           \
                this->mUnk_04 = this->GetUnkValue1(false);      \
                this->vfunc_04();                               \
                                                                \
                if (this->mUnk_04 == 0) {                       \
                    this->Subprocess2_UnkValueSets();           \
                    this->mUnk_0B = false;                      \
                    this->mUnk_0C = true;                       \
                }                                               \
            }                                                   \
        }                                                       \
    }                                                           \
                                                                \
    bool UnkCheck1() {                                          \
        bool value = true;                                      \
                                                                \
        if (this->mUnk_0A == false && this->mUnk_0B == false) { \
            value = false;                                      \
        }                                                       \
                                                                \
        return value;                                           \
    }                                                           \
                                                                \
    const bool GetUnkA() const {                                \
        return this->mUnk_0A;                                   \
    }                                                           \
                                                                \
    void UpdateLogic() {                                        \
        s32 diff;                                               \
                                                                \
        if (this->mUnk_08 != 0) {                               \
            diff = this->mUnk_08 - this->mUnk_0D;               \
                                                                \
            if (diff > 0xFFFF) {                                \
                diff = 0xFFFF;                                  \
            } else if (diff < 0) {                              \
                diff = 0;                                       \
            }                                                   \
                                                                \
            this->mUnk_08 = diff;                               \
        } else {                                                \
            if (this->GetUnkA()) {                              \
                this->Subprocess1();                            \
            } else {                                            \
                this->Subprocess2();                            \
            }                                                   \
        }                                                       \
    }                                                           \
                                                                \
    void UpdatePosition(Vec2s* pOutPos) {                       \
        Vec2s fetch;                                            \
        func_0201e8d4(&fetch, this);                            \
        Vec2s_Set(&fetch, pOutPos);                             \
    }                                                           \
                                                                \
    void Update(Vec2s* pOutPos) {                               \
        this->UpdateLogic();                                    \
        this->UpdatePosition(pOutPos);                          \
    }

class UnkSubStruct1_Base {
public:
    /* 04 */ u16 mUnk_04;
    /* 06 */ u16 mUnk_06;
    /* 08 */ u16 mUnk_08;
    /* 0A */ bool mUnk_0A;
    /* 0B */ bool mUnk_0B;
    /* 0C */ bool mUnk_0C;
    /* 0D */ u8 mUnk_0D;
    /* 10 */ unk32 mUnk_10; // brightness (in this context: of the background)
    /* 14 */ unk32 mUnk_14;
    /* 18 */ unk32 mUnk_18;
    /* 1C */ unk32 mUnk_1C;
    /* 20 */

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

    UnkSubStruct1_Base();

    // data_02044330 vtable
    /* 00 */ virtual void vfunc_00();
    /* 04 */ virtual void vfunc_04();
    /* 08 */ virtual void vfunc_08();
    /* 0C */

    void func_0201ea68(unk32 param1, unk32 param2, unk32 param3, unk32 param4);
    void func_0201ed30(u16 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5);
    unk32 func_0201edbc();
    u16 func_0201eaa0();
};

class UnkSubStruct1 : public UnkSubStruct1_Base {
public:
    /* 00 (base) */
    /* 20 */ unk32 mUnk_20;
    /* 24 */ unk32 mUnk_24;
    /* 28 */ unk32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */

    UnkSubStruct1() {}

    void Subprocess1_UnkValueSets() {
        unk32 unk_20 = this->mUnk_20;
        unk32 unk_24 = this->mUnk_24;

        //! TODO: fake match
        (void) ((f32) unk_20);

        this->mUnk_10 = unk_20;
        this->mUnk_14 = unk_24;
    }

    void Subprocess2_UnkValueSets() {
        unk32 unk_18 = this->mUnk_18;
        unk32 unk_1C = this->mUnk_1C;

        //! TODO: fake match
        (void) ((f32) unk_18);

        this->mUnk_10 = unk_18;
        this->mUnk_14 = unk_1C;
    }

    UnkSubStruct1_Methods;
};

class UnkSubStruct1_Derived1 : public UnkSubStruct1_Base {
public:
    /* 20 */ unk32 mUnk_20;
    /* 24 */ unk32 mUnk_24;
    /* 28 */ unk32 mUnk_28;
    /* 2C */ unk32 mUnk_2C;
    /* 30 */

    UnkSubStruct1_Derived1();

    void Subprocess1_UnkValueSets() {
        this->mUnk_10 = this->mUnk_18;
    }

    void Subprocess2_UnkValueSets() {
        this->mUnk_10 = this->mUnk_14;
    }

    UnkSubStruct1_Methods;
};
