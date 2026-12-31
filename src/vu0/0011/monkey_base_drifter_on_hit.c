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

s32 monkey_base_drifter_on_hit(s32 arg0) {
    s32 value1;
    f32 temp_f20;
    s128 temp_s0;
    s32 temp_s1;
    u32 temp_s2;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_a4;
    s32 var_v1;

    temp_s2 = monkey_task_owner(arg0);
    temp_s1 = func_001FEE58(arg0);
    var_v1 = monkey_task_hit(arg0);
    if (var_v1 == 5) {
        if (!(M2C_FIELD(temp_s1, s32 *, 0x44) & 0x20)) {
            var_a4 = 0x80;
            M2C_FIELD(temp_s1, s128 *, 0x30) = script_arg(5);
            temp_v1 = low_word(script_arg(2));
            if (8 != temp_v1) {
                var_a4 = 0x12;
                if (temp_v1 != 7) {
                    var_a4 = 2;
                    if ((temp_v1 - 3) >= 2U) {
                        if (1 == temp_v1) {
                            temp_s0 = player_center();
                            temp_v0 = func_001E4548(monkey_vital(temp_s2), (low_float(vec_distance_xz(temp_s0, mat_apply(func_002087A8(M2C_FIELD(monkey_marks(temp_s2), s32 *, 0)), vec_unit_w())))));
                            if (temp_v0 == 2) {
                                var_a4 = 0xC;
                            } else {
                                var_a4 = ((temp_v0 ^ 1) == 0) ? 4 : 2;
                            }
                        } else {
                            var_a4 = 4;
                        }
                    }
                }
            }
            var_v1 = 4;
            M2C_FIELD(temp_s1, s32 *, 0x44) = (s32) (M2C_FIELD(temp_s1, s32 *, 0x44) | var_a4);
        }
    }
    return var_v1;
}
