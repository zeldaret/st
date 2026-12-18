#pragma once

#include "types.h"

#include <nitro/pad.h>

#define CHECK_BUTTON_COMBO(value, btn) (((value) & (btn)) != 0)

#define DPAD_UP_AND_DOWN (PAD_KEY_UP | PAD_KEY_DOWN)
#define DPAD_LEFT_AND_RIGHT (PAD_KEY_LEFT | PAD_KEY_RIGHT)

class Input {
public:
    /* 00 */ u16 cur;
    /* 02 */ volatile u16 press;
    /* 04 */ u16 release;
    /* 06 */

    Input() {
        this->Init();
    }

    BOOL CheckCurButtonCombo(u16 combo) {
        return CHECK_BUTTON_COMBO(this->cur, combo);
    }

    void Init();
    void Process(u16 input);
    void Clear();
    bool IsFolded();
    u16 Read();
    u16 func_02013c08(u16 param1);
};
