#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

s128 func_001C9B90(s128, s128, s128);
void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);
extern s32 D_005366EC;

void func_002D86F0(s32 arg0, void *arg1) {
    f32 sp20_x;
    f32 sp30_x;
    f32 temp_f1;
    f32 temp_f3;
    f32 temp_f3_2;
    s128 temp_a0;
    s128 temp_a1;
    s128 temp_s1;
    s128 var_v1;

    if ((M2C_FIELD(arg1, s32 *, 0x3E4) == D_005366EC) && (M2C_FIELD(arg1, s32 *, 0x2CC) & 1)) {
        temp_s1 = vec_sub(M2C_FIELD(arg1, s128 *, 0x450), M2C_FIELD(arg1, s128 *, 0x440));
        var_v1 = func_001C9B90(M2C_FIELD(arg1, s128 *, 0x440), M2C_FIELD(arg1, s128 *, 0x450), M2C_FIELD(arg1, s128 *, 0x3F0));
        temp_a1 = M2C_FIELD(arg1, s128 *, 0x440);
        if (vec_x(vec_dot(vec_sub(temp_a1, var_v1), temp_s1)) > 0.0f) {
            var_v1 = temp_a1;
        }
        temp_a0 = M2C_FIELD(arg1, s128 *, 0x450);
        if (vec_x(vec_dot(vec_sub(temp_a0, var_v1), temp_s1)) < 0.0f) {
            var_v1 = temp_a0;
        }
        sp20_x = vec_x(vec_distance(temp_a1, var_v1));
        sp30_x = vec_x(vec_length(temp_s1));
        temp_f3 = M2C_FIELD(arg1, f32 *, 0x3E0);
        temp_f1 = 1.0f - M2C_FIELD(arg1, f32 *, 0x3CC);
        M2C_FIELD(arg1, f32 *, 0x3CC) = (f32) M2C_FIELD(arg1, f32 *, 0x3C8);
        temp_f3_2 = temp_f3 + (((sp20_x / sp30_x) - temp_f3) * temp_f1);
        M2C_FIELD(arg1, f32 *, 0x3E0) = temp_f3_2;
        move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), temp_f3_2 * M2C_FIELD(arg1, f32 *, 0xD4));
        M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
        M2C_FIELD(arg1, s128 *, 0x10) = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
    }
}
