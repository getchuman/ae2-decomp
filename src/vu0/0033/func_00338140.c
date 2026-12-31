#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 object_find(s128);
s128 func_001DA708(s32);
s32 func_001DA978(s32);
void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
void arr_set_motion_time(s32, f32);
f32 arr_motion_length(s32);
extern M2C_UNK D_00525DF0[];
extern M2C_UNK D_00525E00[];

void func_00338140(s32 arg0, s32 arg1, s32 arg2) {
    f32 temp_f12;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v0;
    s32 var_v0_2;

    if (arg2 & 4) {
        temp_v1 = M2C_FIELD(arg1, s32 *, 0x2CC);
        if (temp_v1 & 1) {
            var_v0 = temp_v1 & ~1;
        } else {
            var_v0 = temp_v1 | 1;
        }
        M2C_FIELD(arg1, s32 *, 0x2CC) = var_v0;
    }
    if (arg2 & 8) {
        temp_a0 = M2C_FIELD(arg1, s32 *, 0xBC);
        if (temp_a0 != 0) {
            temp_f12 = M2C_FIELD(arg1, f32 *, 0xD4);
            M2C_FIELD(arg1, f32 *, 0xC8) = temp_f12;
            move_path_set_param(temp_a0, temp_f12);
            temp_v0 = object_find(M2C_FIELD(func_001DA978(arg0), s128 *, 0));
            if (vec_equal(func_001DA708(temp_v0), M2C_FIELD((void *)D_00525DF0, s128 *, 0)) != 0) {
                M2C_FIELD(arg1, f32 *, 0xC4) = 1.0f;
            }
            if (vec_equal(func_001DA708(temp_v0), M2C_FIELD((void *)D_00525E00, s128 *, 0)) != 0) {
                M2C_FIELD(arg1, f32 *, 0xC4) = -1.0f;
            }
            M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
            M2C_FIELD(arg1, s128 *, 0x10) = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
        }
    }
    if ((M2C_FIELD(arg1, u32 *, 0x2B8) & 0x80000000) || (M2C_FIELD(arg1, s32 *, 0x2C0) & 0x800000)) {
        if (arg2 & 0x10) {
            M2C_FIELD(arg1, s32 *, 0x2EC) = 1;
        }
        if (arg2 & 0x20) {
            arr_set_motion_time(M2C_FIELD(arg1, s32 *, 0x260), arr_motion_length(M2C_FIELD(arg1, s32 *, 0x260)));
        }
    }
    M2C_FIELD(arg1, s32 *, 0x3B8) = 4;
}
