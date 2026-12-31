#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_fixed_start(s32);
s32 monkey_base_fixed_update(s32, s32);
s32 monkey_base_fixed_on_hit(s32);
void monkey_task_set_on_hit(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6130[];

void monkey_base_fixed(s32 arg0) {
    monkey_task_set_on_hit(monkey_task_push(arg0, (s32) (void *)D_004E6130, 0, (s32) monkey_base_fixed_start, (s32) monkey_base_fixed_update, 0), (s32) monkey_base_fixed_on_hit);
}
