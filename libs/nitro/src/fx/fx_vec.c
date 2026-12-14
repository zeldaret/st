#include "nitro/fx.h"
#include "nitro/reg.h"

fx32 func_01ffb9cc(const VecFx32* a, const VecFx32* b) {
    fx32 x;
    fx32 z;
    fx32 y;
    fx64 temp_smlal;

    x = a->x - b->x;
    y = a->y - b->y;
    z = a->z - b->z;

    temp_smlal = ((fx64) x * x);
    temp_smlal += ((fx64) y * y);
    temp_smlal += ((fx64) z * z);

    REG_SQRT_CNT        = 1;
    REG_SQRT_PARAM.data = temp_smlal * 4;

    while (REG_SQRT_CNT & 0x8000) {
    }

    return (fx32) (REG_SQRT_RESULT + 1) >> 1;
}
