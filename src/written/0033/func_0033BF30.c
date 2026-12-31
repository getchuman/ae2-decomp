#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void arr_start_motion(s32, s32, f32, s32);
static inline void arr_start_motion_inline(s32 a0, s32 a1, s32 a2, f32 a3) { arr_start_motion(a0, a1, a3, a2); }
void arr_set_motion_time(s32, f32);
f32 arr_motion_time(s32);
f32 arr_motion_length(s32);
s32 func_00345470(s32);

void func_0033BF30(s32 arg0, s32 arg1) {
    f32 temp_f20;
    s32 temp_a1;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 mode;
    s32 temp_v0;
    s32 restore;

    mode = 0;
    restore = 0;
    if (M2C_FIELD(arg1, s32 *, 0x2B8) >= 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x800000)) {
            return;
        }
    }
    temp_f20 = arr_motion_time(M2C_FIELD(arg1, s32 *, 0x260));
    temp_a1 = M2C_FIELD(arg1, s32 *, 0x2CC);
    if (temp_a1 & 0x80) {
        if ((M2C_FIELD(arg1, s32 *, 0x2C0) & 0x01000000) && M2C_FIELD(arg1, s32 *, 0x2EC) == 1) {
            M2C_FIELD(arg1, s32 *, 0x2EC) = 0;
        }
        mode = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000) ? 3 : 1;
        if (temp_f20 == 0.0f) {
            M2C_FIELD(arg1, s32 *, 0x2B4) = (M2C_FIELD(arg1, s32 *, 0x2B4) & ~0x80) | 0x100;
        } else {
            restore = 1;
            M2C_FIELD(arg1, s32 *, 0x2B4) &= ~0x100;
        }
    }
    if (temp_a1 & 0x8000) {
        mode = 1;
        if (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x01000000) {
            mode = 3;
            if (M2C_FIELD(arg1, s32 *, 0x2EC) == 0) {
                M2C_FIELD(arg1, s32 *, 0x2EC) = 1;
            }
        } else {
            restore = 1;
        }
    }
    if ((temp_a1 & 0x800) && (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x20000)) {
        temp_s0 = (!(M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000)) ? 1 : 2;
        if ((func_00345470(M2C_FIELD(arg1, s32 *, 0x260)) & temp_s0) || temp_f20 == 0.0f) {
            mode = (M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000) ? 3 : 1;
        } else {
            mode = 0;
            restore = 0;
        }
    }
    if (mode == 0) {
        if (!(M2C_FIELD(arg1, s32 *, 0x2C0) & 0x20000)) {
            goto block_37;
        }
        temp_v0 = M2C_FIELD(arg1, s32 *, 0x2B8) & 0x04000000;
        temp_s0_2 = (temp_v0 == 0) ? 1 : 2;
        mode = 3;
        if (temp_v0 == 0) {
            mode = 1;
        }
        if (!(func_00345470(M2C_FIELD(arg1, s32 *, 0x260)) & temp_s0_2)) {
            goto block_37;
        }
        arr_start_motion_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), mode, 0.0f);
        return;
    }
    if (M2C_FIELD(arg1, s32 *, 0x3B4) & 0x10) {
        M2C_FIELD(arg1, s32 *, 0x2EC) = 1;
    }
    arr_start_motion_inline(M2C_FIELD(arg1, s32 *, 0x260), M2C_FIELD(arg1, s32 *, 0x2EC), mode, 1.0f);
    if (restore != 0) {
        arr_set_motion_time(M2C_FIELD(arg1, s32 *, 0x260), temp_f20);
    }
    if (M2C_FIELD(arg1, s32 *, 0x3B4) & 0x20) {
        arr_set_motion_time(M2C_FIELD(arg1, s32 *, 0x260), arr_motion_length(M2C_FIELD(arg1, s32 *, 0x260)));
        block_37: ;
    }
    return;
}
