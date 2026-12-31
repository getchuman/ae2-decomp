#include "common.h"

void func_001E0140(s32, s32, s128);
s32 monkey_get_profile(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);

void monkey_sub_jpnsent_end(s32 arg0) {
    s32 temp_s1;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s1 = monkey_get_profile(temp_v0);
    func_001E0140(monkey_model(temp_v0), temp_s1, 0);
}
