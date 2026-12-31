#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
void func_001E2740(s32, s128, s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_callback11C(s32, s32);
s128 body_place(s32);
s128 body_direction(s32);

void monkey_idlemove_callback11C(s32 arg0, s32 arg1) {
    s128 temp_a1;
    s128 temp_s0_2;
    s32 temp_s0;
    s32 owner;
    f32 distance;

    owner = monkey_task_owner(arg0);
    temp_a1 = M2C_FIELD(func_001FEE58(arg0), s128 *, 0);
    if (vec_is_nonzero(temp_a1) != 0) {
        func_001E2740(arg1, temp_a1, 2);
    } else {
        temp_s0 = monkey_model(owner);
        distance = 100.0f;
        temp_s0_2 = body_place(temp_s0);
        func_001E2740(arg1, vec_add(temp_s0_2, vec_scale(body_direction(temp_s0), distance)), 2);
    }
    monkey_task_callback11C(arg0, arg1);
}
