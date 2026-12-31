#include "common.h"

void func_001E4540(s32);
s32 monkey_vital(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);

s32 monkey_impact_start(s32 arg0) {
    s32 temp_s0;

    temp_s0 = monkey_vital(monkey_task_owner(arg0));
    *(s128 *)func_001FEE58(arg0) = 0;
    func_001E4540(temp_s0);
    return 0;
}
