#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s32 effect_make_turned(s128, s128, s128, f32);
s32 effect_follow(s32, s32, s32, s32, s128);
extern M2C_UNK D_0051E6B0[];

void shot_watergun_start(s32 arg0, s128 arg1, s128 arg2) {

    M2C_FIELD(arg0, f32 *, 0x304) = (f32) 0.3f;
    M2C_FIELD(arg0, s128 *, 0x3F0) = vec_scale(arg1, (low_float(pcpyud_a0(arg2)) * 3.2f));
    M2C_FIELD(arg0, u32 *, 0x30C) = (effect_follow(effect_make_turned(M2C_FIELD((void *)D_0051E6B0, s128 *, 0), (s128) 0, (s128) 0, random_unit() + 2.2f), arg0 + 0x330, arg0 + 0x20, (0x2F0 + arg0), (s128) 0));
    M2C_FIELD((0x2F0 + arg0), f32 *, 0) = 0.5f;
}
