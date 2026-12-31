#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 effect_make_turned(s128, s128, s128, f32);
extern M2C_UNK D_0051E630[];

void shot_tank_cannon_end(s32 arg0) {
    effect_make_turned(M2C_FIELD((void *)D_0051E630, s128 *, 0), M2C_FIELD(arg0, s128 *, 0x330), vec_normalize(M2C_FIELD(arg0, s128 *, 0x3F0)), 1.0f);
}
