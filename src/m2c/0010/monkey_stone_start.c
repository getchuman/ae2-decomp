#include "common.h"

void func_001E4540(s32);
s32 monkey_vital(s32);
s32 monkey_task_owner(s32);

s32 monkey_stone_start(s32 arg0) {
    func_001E4540(monkey_vital(monkey_task_owner(arg0)));
    return 1;
}
