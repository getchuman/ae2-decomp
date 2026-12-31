#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "script_stack.h"

void move_path_set_param(s32, f32);
s128 func_00200518(s32);
s128 func_002005E8(s32);

void func_00338978(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 x_;
    f32 temp_f1;
    f32 var_f0;
    f32 var_f12;

    if (vec_is_nonzero(script_arg(arg2))) {
        temp_f1 = M2C_FIELD(arg1, f32 *, 0xD4);
        x_ = low_float(script_arg(arg3));
        var_f12 = x_;
        M2C_FIELD(arg1, f32 *, 0xC8) = x_;
        if (temp_f1 < var_f12) {
            var_f0 = 2.0f * temp_f1;
            if (var_f12 < var_f0) {
                var_f12 -= temp_f1;
                M2C_FIELD(arg1, f32 *, 0xC4) = -1.0f;
            } else {
                goto block_6;
            }
        } else {
            var_f0 = 2.0f * temp_f1;
block_6:
            if (var_f0 <= x_) {
                var_f12 = 0.0f;
            }
        }
        if (var_f12 > 0.0f) {
            move_path_set_param(M2C_FIELD(arg1, s32 *, 0xBC), var_f12);
            M2C_FIELD(arg1, s128 *, 0) = func_00200518(M2C_FIELD(arg1, s32 *, 0xBC));
            M2C_FIELD(arg1, s128 *, 0x10) = func_002005E8(M2C_FIELD(arg1, s32 *, 0xBC));
        }
    }
}
