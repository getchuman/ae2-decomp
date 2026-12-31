#include "common.h"

void monkey_base_blownup(s32);
void func_001E0D48(s32, s32);
s32 monkey_lamp(s32);
s32 monkey_task_owner(s32);

void monkey_algo_blownup(s32 arg0) {
    monkey_base_blownup(arg0);
    func_001E0D48(monkey_lamp(monkey_task_owner(arg0)), 3);
}
