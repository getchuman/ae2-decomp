#include "common.h"
#include "m2c_macros.h"

extern M2C_UNK D_005E12A0[];

f32 arr_motion_step(s32 arg0, f32 fparg0) {
    f32 temp_f12;
    f32 var_f0;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a2;
    s32 temp_v1;
    void *temp_a1;

    if (arg0 < 0) {
        return 0.0f;
    }
    if (arg0 >= 0) {
        temp_a1 = (void *)D_005E12A0 + (arg0 * 0x90);
        temp_f12 = M2C_FIELD(temp_a1, f32 *, 0x4C) + fparg0;
        temp_a2 = M2C_FIELD(temp_a1, s32 *, 0x3C) & ~2;
        temp_v1 = M2C_FIELD(temp_a1, s32 *, 0x44) - 1;
        M2C_FIELD(temp_a1, s32 *, 0x3C) = temp_a2;
        M2C_FIELD(temp_a1, f32 *, 0x4C) = temp_f12;
        if ((s32) temp_f12 >= temp_v1) {
            temp_a0 = M2C_FIELD(temp_a1, s32 *, 0x30);
            if (temp_a0 & 2) {
                M2C_FIELD(temp_a1, s32 *, 0x3C) = (s32) (temp_a2 | 2);
                M2C_FIELD(temp_a1, f32 *, 0x4C) = (f32) (temp_f12 - (f32) temp_v1);
            } else {
                M2C_FIELD(temp_a1, s32 *, 0x3C) = (s32) (temp_a2 | 1);
                M2C_FIELD(temp_a1, s32 *, 0x30) = (s32) (temp_a0 & ~1);
                M2C_FIELD(temp_a1, f32 *, 0x4C) = (f32) temp_v1;
            }
        } else if (temp_f12 < 0.0f) {
            temp_a0_2 = M2C_FIELD(temp_a1, s32 *, 0x30);
            if (temp_a0_2 & 2) {
                M2C_FIELD(temp_a1, s32 *, 0x3C) = (s32) (temp_a2 | 2);
                M2C_FIELD(temp_a1, f32 *, 0x4C) = (f32) temp_v1;
            } else {
                M2C_FIELD(temp_a1, f32 *, 0x4C) = 0.0f;
                M2C_FIELD(temp_a1, s32 *, 0x30) = (s32) (temp_a0_2 & ~1);
                M2C_FIELD(temp_a1, s32 *, 0x3C) = (s32) (temp_a2 | 1);
            }
        }
        var_f0 = M2C_FIELD(temp_a1, f32 *, 0x4C);
    }
    return var_f0;
}
