#include "Render/ModelRender.hpp"
#include "System/Random.hpp"

void UnkStruct_PlayerGet_50::func_02015008(u32* param1, u32 param2) {
    u32 count = *param1 >> 0x18;
    u32* new_var;

    //! TODO: fake match
    *param1 = *new_var & 0xFFFFFF;

    *param1 |= ((count + 1) << 0x18);
    *param1 |= (param2 << (count * 3));
}

void UnkStruct_PlayerGet_50::func_02015030() {
    this->mUnk_00 = 0;
    this->mUnk_02 = 0;
    this->mUnk_04 = 0x1000;
    this->mUnk_08 = 0;
    this->mUnk_0C = 0;
    this->mUnk_10 = 0;
    this->mUnk_14 = 0;
}

void UnkStruct_PlayerGet_50::func_02015054(unk32 param1, unk32 param2) {
    this->mUnk_00 = param1;
    this->mUnk_02 = 0;
    this->mUnk_04 = 0x1000;
    this->mUnk_08 = 0;
    this->mUnk_0C = 0;
    this->mUnk_10 = param2;
    this->mUnk_14 = 0;

    this->mUnk_02 |= 0x10;
}

bool UnkStruct_PlayerGet_50::func_02015080(unk32 param1) const {
    bool var_r3 = false;
    s32 var_ip  = this->mUnk_08 + this->mUnk_04;

    switch (this->mUnk_00) {
        case 0:
            if (this->mUnk_08 < this->mUnk_0C) {
                if (this->mUnk_08 <= var_ip) {
                    if (this->mUnk_08 <= param1 && param1 < var_ip) {
                        var_r3 = true;
                    }

                    break;
                }

                while (var_ip < this->mUnk_0C) {
                    if (this->mUnk_14 - this->mUnk_0C <= 0) {
                        break;
                    }

                    var_ip += this->mUnk_14 - this->mUnk_0C;
                }

                if (var_ip <= param1 && param1 < this->mUnk_14) {
                    var_r3 = true;
                }

                break;
            }

            if (this->mUnk_10 <= this->mUnk_08) {
                if (var_ip <= this->mUnk_08) {
                    if (var_ip <= param1 && param1 < this->mUnk_08) {
                        var_r3 = true;
                    }
                    break;
                }

                while (var_ip >= this->mUnk_10) {
                    if (this->mUnk_10 - this->mUnk_14 <= 0) {
                        break;
                    }

                    var_ip -= this->mUnk_10 - this->mUnk_14;
                }

                if (this->mUnk_14 <= param1 && param1 < var_ip) {
                    var_r3 = true;
                }
                break;
            }

            if (var_ip < this->mUnk_0C) {
                if (param1 < this->mUnk_0C) {
                    var_r3 = true;
                    break;
                }

                while (var_ip < this->mUnk_0C) {
                    if (this->mUnk_14 - this->mUnk_0C <= 0) {
                        break;
                    }

                    var_ip += this->mUnk_14 - this->mUnk_0C;
                }

                if ((this->mUnk_0C <= param1 && param1 < this->mUnk_08) || (var_ip <= param1 && param1 < this->mUnk_14)) {
                    var_r3 = true;
                }

                break;
            }

            if (this->mUnk_10 <= var_ip) {
                if (this->mUnk_10 <= param1) {
                    var_r3 = true;
                    break;
                }

                while (var_ip >= this->mUnk_10) {
                    if (this->mUnk_10 - this->mUnk_14 <= 0) {
                        break;
                    }

                    var_ip -= this->mUnk_10 - this->mUnk_14;
                }

                if ((this->mUnk_08 <= param1 && param1 < this->mUnk_10) || (this->mUnk_14 <= param1 && param1 < var_ip)) {
                    var_r3 = true;
                }

                break;
            }

            if (this->mUnk_08 <= var_ip) {
                if (this->mUnk_08 <= param1 && param1 < var_ip) {
                    var_r3 = true;
                }
            } else {
                if (var_ip <= param1 && param1 < this->mUnk_08) {
                    var_r3 = true;
                }
            }

            break;
        case 1:
            if (var_ip < this->mUnk_0C) {
                var_ip = this->mUnk_0C;
            }

            if (var_ip >= this->mUnk_10) {
                var_ip = this->mUnk_10;
            }

            if (this->mUnk_08 <= var_ip) {
                if (this->mUnk_08 <= param1 && param1 < var_ip) {
                    var_r3 = true;
                }
            } else {
                if (var_ip <= param1 && param1 < this->mUnk_08) {
                    var_r3 = true;
                }
            }

            break;
        default:
            break;
    }

    return var_r3;
}

bool UnkStruct_PlayerGet_50::func_02015244() {
    bool var_r2 = false;

    if (this->mUnk_00 == 0) {
        if (this->mUnk_04 < 0) {
            var_r2 = this->func_02015080(this->mUnk_0C);
        } else if (this->mUnk_04 > 0) {
            var_r2 = this->func_02015080(this->mUnk_10);
        }
    }

    return var_r2;
}

void UnkStruct_PlayerGet_50::func_02015284() {
    s32 temp_r1 = (this->mUnk_0C + 0xFFF) >> 0x0C;

    if (temp_r1 < (this->mUnk_10 >> 0x0C)) {
        s32 temp_r2_2 = (this->mUnk_10 >> 0x0C) - temp_r1 + 1;
        this->mUnk_08 = (temp_r1 + gRandom.Next32(temp_r2_2)) * 0x1000;
    } else {
        this->mUnk_08 = this->mUnk_0C;
    }
}

void UnkStruct_PlayerGet_50::func_02015300() {
    this->mUnk_04 = -this->mUnk_04;

    if (this->mUnk_00 == 0) {
        this->mUnk_08 = 0;
        this->mUnk_14 = this->mUnk_10;
    } else {
        this->mUnk_08 = this->mUnk_10;
    }

    this->mUnk_02 |= 0x10;
}
