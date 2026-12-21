#include "input.hpp"

void Input::Init() {
    this->cur     = 0;
    this->press   = 0;
    this->release = 0;
}

void Input::Process(u16 input) {
    u16 cur = this->cur;

    if ((input & DPAD_UP_AND_DOWN) == DPAD_UP_AND_DOWN) {
        input &= ~DPAD_UP_AND_DOWN;
    }

    if ((input & DPAD_LEFT_AND_RIGHT) == DPAD_LEFT_AND_RIGHT) {
        input &= ~DPAD_LEFT_AND_RIGHT;
    }

    if (!(cur & 0x8000) && !(input & 0x8000)) {
        s32 temp_r2   = input ^ cur;
        this->press   = input & temp_r2;
        this->release = cur & temp_r2;
    } else {
        this->press   = 0;
        this->release = 0;
    }

    this->cur = input;
}

void Input::Clear() {
    this->press   = 0;
    this->release = 0;
}

bool Input::IsFolded(void) {
    return PAD_DetectFold() == true;
}

u16 Input::Read(void) {
    if (this->IsFolded()) {
        return 0;
    }

    return PAD_Read();
}

u16 Input::func_02013c08(u16 param1) {
    if (this->IsFolded()) {
        param1 = 0x8000;
    }

    return param1;
}
