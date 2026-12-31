#include "common.h"
#include "script_stack.h"

void monkey_base_default(s32, s128, s128, s128, s32);
void func_001E0D48(s32, s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);

void monkey_algo_surprise(s32 arg0) {
    monkey_base_default(arg0, script_arg(1), script_arg(2), script_arg(3), 4);
    func_001E0D48(monkey_lamp(monkey_task_owner(arg0)), 3);
}
