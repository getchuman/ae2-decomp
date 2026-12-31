#include "common.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32);
void func_002081F8(s32, s32);

void monkey_slip_end(s32 arg0) {
    func_002081F8(monkey_model(monkey_task_owner(arg0)), 0);
}
