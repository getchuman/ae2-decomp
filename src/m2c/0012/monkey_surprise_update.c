#include "common.h"

void func_001DFE58(s32, s32);
void func_001E0D18(s32, s32);
s32 monkey_count(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_surprise_update(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s2;
    s32 temp_v0;

    temp_v0 = monkey_task_owner(arg0);
    temp_s2 = monkey_lamp(temp_v0);
    temp_s0 = monkey_count(temp_v0);
    monkey_task_run(arg0, arg1);
    if (monkey_task_has_child(arg0) == 0) {
        func_001DFE58(temp_s0, -1);
        return 2;
    }
    func_001E0D18(temp_s2, 4);
    return 1;
}
