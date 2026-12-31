#include "common.h"
#include "m2c_macros.h"

s32 monkey_task(s32);
M2C_UNK monkey_task_callback12C();

void func_001FDE80(s32 arg0, s32 *arg1, s32 arg2) {
    monkey_task_callback12C(monkey_task(*arg1), arg2);
}
