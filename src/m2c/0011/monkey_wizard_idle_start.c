#include "common.h"
#include "m2c_macros.h"

void func_001E32A8(s32, s32);
s32 monkey_get_config(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 body_set_motion(s32, s128);

s32 monkey_wizard_idle_start(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s2 = monkey_get_config(temp_v0);
    temp_s1 = monkey_model(temp_v0);
    temp_s0 = monkey_sensor(temp_v0);
    body_set_motion(temp_s1, M2C_FIELD(temp_s2, s128 *, 0x30));
    func_001E32A8(temp_s0, 0);
    return 1;
}
