#include "common.h"

void func_001E2740(s32, s128, s32);
s128 func_001E32E8(s32);
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32);
s32 monkey_task_callback11C(s32, s32);

void monkey_escmove_noact_callback11C(s32 arg0, s32 arg1) {
    func_001E2740(arg1, func_001E32E8(monkey_sensor(monkey_task_owner(arg0))), 0);
    monkey_task_callback11C(arg0, arg1);
}
