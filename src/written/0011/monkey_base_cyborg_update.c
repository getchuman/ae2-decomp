#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void monkey_cyborg_break_apart(s128, s128);
void monkey_cyborg_escape(s32);
void monkey_idle(s32, s128);
void monkey_alert(s32, s32);
void monkey_relax(s32);
void monkey_surprise(s32);
void func_001DA620(s32, s128, s128);
s32 func_001E32C0(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_marks(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 monkey_task_step(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
s128 body_place(s32);
s128 body_direction(s32);
void *func_002087A8(s32);

s32 monkey_base_cyborg_update(s32 arg0, s32 arg1) {
    s128 temp_s0_2;
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_s5;
    s32 temp_s6;
    s32 var_s0;
    s32 var_s3;
    s32 var_v0;

loop_1:
    temp_s0 = monkey_task_owner(arg0);
    temp_s5 = func_001FEE58(arg0);
    temp_s6 = monkey_marks(temp_s0);
    temp_s3 = monkey_task_step(arg0);
    temp_s4 = monkey_model(temp_s0);
    temp_s2 = monkey_sensor(temp_s0);
    if (M2C_FIELD(temp_s5, s32 *, 0x28) & 4) {
        monkey_cyborg_break_apart(mat_apply(func_002087A8(M2C_FIELD(temp_s6, s32 *, 0)), vec_unit_w()), M2C_FIELD(temp_s5, s128 *, 0x10));
        temp_s0_2 = body_place(temp_s4);
        func_001DA620(M2C_FIELD(temp_s5, s32 *, 0x20), temp_s0_2, body_direction(temp_s4));
        return 2;
    }
    var_v0 = 3;
    if (temp_s3 == 0) {
        var_s0 = M2C_FIELD(temp_s5, s32 *, 0x24);
        var_s3 = 0;
        if (var_s0 == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_idle(arg0, M2C_FIELD(temp_s5, s128 *, 0));
            }
            if (func_001E32C0(temp_s2) & 2) {
                var_s3 = 1;
                var_s0 = 6;
            } else if (func_001E32C0(temp_s2) & 4) {
                var_s3 = 1;
                var_s0 = 5;
            }
        } else if (var_s0 == 1) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_cyborg_escape(arg0);
            }
            if (func_001E32C0(temp_s2) & 1) {
                var_s3 = 1;
                var_s0 = 7;
            }
        } else if (var_s0 == 5) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_alert(arg0, 1);
            }
            var_s0 = 0;
        } else if (var_s0 == 6) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_surprise(arg0);
            }
            var_s0 = 1;
        } else if (var_s0 == 7) {
            if (monkey_task_has_child(arg0) == 0) {
                monkey_relax(arg0);
            }
            var_s0 = 0;
        }
        monkey_task_run(arg0, arg1 | var_s3);
        var_v0 = 1;
        if (monkey_task_has_child(arg0) == 0) {
            M2C_FIELD(temp_s5, s32 *, 0x24) = var_s0;
            goto loop_1;
        }
        return var_v0;
    }
    return var_v0;
}
