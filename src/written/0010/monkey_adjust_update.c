#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void monkey_turn(s32, s128, s32);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_updates(s32) __attribute__((pure));
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);
f32 body_set_place(s32, s128);
void func_00207E68(s32, f32);

s32 monkey_adjust_update(s32 arg0, s32 arg1) {
    f32 temp_f20;
    s32 temp_a0;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v1;

    temp_s0 = monkey_task_owner(arg0);
    temp_s1 = func_001FEE58(arg0);
    temp_s2 = monkey_task_updates(arg0);
    temp_s0_2 = monkey_model(temp_s0);
    if (M2C_FIELD(temp_s1, s32 *, 0x44) != 0) {
        if (monkey_task_has_child(arg0) == 0) {
            monkey_turn(arg0, M2C_FIELD(temp_s1, s128 *, 0x20), M2C_FIELD(temp_s1, s32 *, 0x40));
        }
        monkey_task_run(arg0, arg1);
        if (monkey_task_has_child(arg0) == 0) {
            return 2;
        }
    } else {
        if (arg1 & 2) {
            return 2;
        }
        temp_a0 = M2C_FIELD(temp_s1, s32 *, 0x3C);
        temp_v1 = temp_a0 - 1;
        if (temp_s2 < temp_v1) {
            temp_f20 = ((f32) temp_s2 + 1.0f) / (f32) temp_a0;
            body_set_place(temp_s0_2, vec_lerp(M2C_FIELD(temp_s1, s128 *, 0), M2C_FIELD(temp_s1, s128 *, 0x10), temp_f20));
            func_00207E68(temp_s0_2, M2C_FIELD(temp_s1, f32 *, 0x30) + (M2C_FIELD(temp_s1, f32 *, 0x38) * temp_f20));
        } else if (temp_s2 == temp_v1) {
            body_set_place(temp_s0_2, M2C_FIELD(temp_s1, s128 *, 0x10));
            func_00207E68(temp_s0_2, M2C_FIELD(temp_s1, f32 *, 0x34));
        } else {
            return 2;
        }
    }
    return 1;
}
