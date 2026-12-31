#include "common.h"

void func_00123690(s32, s128, s32, s32);
s32 func_001DFE20(s32);
void func_001E0D18(s32, s32);
s32 monkey_count(s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);
s32 monkey_task_step(s32);
s32 monkey_task_has_child(s32);
s32 monkey_task_run(s32, s32);

s32 monkey_escape_update(s32 arg0, s32 arg1) {
    s32 temp_s0;
    s32 temp_s3;
    s32 temp_s4;
    s32 temp_v0;
    s32 var_v0;

loop_1:
    temp_v0 = monkey_task_owner(arg0);
    temp_s3 = monkey_lamp(temp_v0);
    temp_s4 = monkey_count(temp_v0);
    temp_s0 = monkey_task_step(arg0);
    if ((monkey_task_has_child(arg0) != 0) || (var_v0 = 2, ((arg1 & 1) == 0))) {
        var_v0 = 3;
        if (temp_s0 == 0) {
            if (monkey_task_has_child(arg0) == 0) {
                func_00123690(arg0, 0, 0, 0);
            }
            monkey_task_run(arg0, arg1);
            if (monkey_task_has_child(arg0) != 0) {
                if (func_001DFE20(temp_s4) != -1) {
                    func_001E0D18(temp_s3, 4);
                } else {
                    func_001E0D18(temp_s3, 3);
                }
                var_v0 = 1;
            } else {
                goto loop_1;
            }
        }
    }
    return var_v0;
}
