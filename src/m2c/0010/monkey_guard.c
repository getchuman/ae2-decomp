#include "common.h"
#include "m2c_macros.h"

s32 monkey_guard_start(s32);
s32 monkey_guard_update(s32, s32);
void monkey_guard_end(s32);
s32 monkey_guard_on_hit(s32);
void monkey_task_set_on_hit(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534048[];

void monkey_guard(s32 arg0) {
    monkey_task_set_on_hit(monkey_task_push(arg0, (s32) (void *)D_00534048, 0, (s32) monkey_guard_start, (s32) monkey_guard_update, (s32) monkey_guard_end), (s32) monkey_guard_on_hit);
}
