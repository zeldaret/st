#pragma once

#include "Unknown/UnkSystem2_UnkSubSystem5.hpp"

struct UnkSystem2_UnkSubSystem1_Base;

class UnkSystem2_UnkSubSystem3 {
public:
    /* 00 */ UnkSystem2_UnkSubSystem1_Base* mUnk_00;
    /* 04 */ UnkSystem2_UnkSubSystem5 mUnk_04;

    UnkSystem2_UnkSubSystem3();
    UnkSystem2_UnkSubSystem3(UnkSystem2_UnkSubSystem1_Base* param1, unk32 param2, unk32 param3, unk32 param4);

    void func_ov000_02062f30();
    void func_ov000_02062f18(void* param1, unk32 param2, unk32 param3);
};
