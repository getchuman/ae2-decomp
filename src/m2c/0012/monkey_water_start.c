#include "common.h"
#include "m2c_macros.h"

s32 monkey_get_config(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 body_set_motion(s32, s128);
extern s128 D_004E7370[];

s32 monkey_water_start(s32 arg0) {
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s2 = monkey_get_config(temp_v0);
    temp_s1 = func_001FEE58(arg0);
    body_set_motion(monkey_model(temp_v0), D_004E7370[0]);
    *(s32 *)temp_s1 = (s32) M2C_FIELD(temp_s2, s32 *, 0x28);
    return 1;
}
