#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"
#include "version.h"

void shot_set_motion(s32, s32, s32, s32, s32, f32);
s32 model_find(s128);
extern M2C_UNK D_004D18C0[];
extern M2C_UNK D_004D18F0[];

void shot_pachinko_start(s32 arg0, s128 arg1) {
    s32 temp_s2;

    temp_s2 = M2C_FIELD(arg0, s32 *, 0x210);
    M2C_FIELD(arg0, s32 *, 0x20C) = model_find(M2C_FIELD(((void *)D_004D18C0 + (temp_s2 * 0x10)), s128 *, 0));
    shot_set_motion(arg0, (s32) (void *)D_004D18F0, temp_s2, 1, 0, 1.0f);
    M2C_FIELD(arg0, s128 *, 0x3F0) = vec_scale(arg1, PER_FRAME(8.9999991f));
}
