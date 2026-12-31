#include "common.h"

void func_001E0140(s32, s32, s128);
void func_001E32C8(s32, s32);
s32 monkey_get_profile(s32);
s32 monkey_sensor(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);

void monkey_banana_charmed_end(s32 arg0) {
    s32 temp_s0;
    s32 temp_s1;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s2 = monkey_get_profile(temp_v0);
    temp_s1 = monkey_model(temp_v0);
    temp_s0 = monkey_sensor(temp_v0);
    func_001E0140(temp_s1, temp_s2, 0);
    func_001E32C8(temp_s0, 0xC);
}
