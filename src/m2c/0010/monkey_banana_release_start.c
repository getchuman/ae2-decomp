#include "common.h"
#include "m2c_macros.h"

s32 monkey_get_config(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 body_set_motion(s32, s128);
void body_set_motion_time(s32, f32);
s32 func_00208700(s32, s32);

s32 monkey_banana_release_start(s32 arg0) {
    s32 temp_s2;
    s32 temp_s3;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;

    temp_v0 = monkey_task_owner(arg0);
    temp_s3 = monkey_get_config(temp_v0);
    temp_s2 = func_001FEE58(arg0);
    temp_v0_2 = monkey_model(temp_v0);
    *(s32 *)temp_s2 = body_set_motion(temp_v0_2, M2C_FIELD(temp_s3, s128 *, 0x350));
    temp_v0_3 = func_00208700(temp_v0_2, 1);
    body_set_motion_time(temp_v0_2, (f32) temp_v0_3);
    *(s32 *)temp_s2 = (s32) (*(s32 *)temp_s2 - temp_v0_3);
    return 1;
}
