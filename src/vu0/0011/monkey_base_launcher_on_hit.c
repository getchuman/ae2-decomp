#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "script_stack.h"

s32 func_001E4548(s32, f32);
s32 monkey_vital(s32);
s32 monkey_marks(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_hit(s32);
s32 func_002087A8(s32);
s128 player_center(void);

s32 monkey_base_launcher_on_hit(s32 arg0) {
    f32 temp_f20;
    s128 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a3;
    s32 var_v1;

    temp_s2 = monkey_task_owner(arg0);
    temp_s1 = func_001FEE58(arg0);
    var_v1 = monkey_task_hit(arg0);
    if (var_v1 == 5) {
        M2C_FIELD(temp_s1, s128 *, 0x20) = script_arg(5);
        temp_v1 = low_word(script_arg(2));
        var_a3 = 0x80;
        if (temp_v1 != 8) {
            var_a3 = 0x12;
            if (temp_v1 != 7) {
                var_a3 = 2;
                if ((u32) (temp_v1 - 3) >= 2U) {
                    if (temp_v1 == 1) {
                        temp_s0 = player_center();
                        temp_f20 = low_float(vec_distance_xz(temp_s0, mat_apply(func_002087A8(M2C_FIELD(monkey_marks(temp_s2), s32 *, 0)), vec_unit_w())));
                        temp_v0 = func_001E4548(monkey_vital(temp_s2), temp_f20);
                        if (temp_v0 == 2) {
                            var_a3 = 0xC;
                        } else if (temp_v0 == 1) {
                            var_a3 = 4;
                        } else {
                            var_a3 = 2;
                        }
                    } else {
                        var_a3 = 4;
                    }
                }
            }
        }
        var_v1 = 4;
        M2C_FIELD(temp_s1, s32 *, 0x34) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x34) | var_a3);
    }
    return var_v1;
}
