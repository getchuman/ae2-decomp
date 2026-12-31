#include "common.h"
#include "m2c_macros.h"

s32 func_00105310(s128, s128, s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_model(s32);
s32 monkey_id(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_task_callback118(s32);
s128 body_direction(s32);

void monkey_impact_callback118(s32 arg0) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_s3;

    temp_s0 = monkey_task_owner(arg0);
    temp_s2 = func_001FEE58(arg0);
    temp_s3 = monkey_get_profile(temp_s0);
    temp_s1 = monkey_model(temp_s0);
    temp_s0_2 = monkey_id(temp_s0);
    func_00105310(M2C_FIELD(temp_s2, s128 *, 0), body_direction(temp_s1), temp_s0_2, temp_s3);
    monkey_task_callback118(arg0);
}
