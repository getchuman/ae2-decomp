#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_pit_start(s32);
s32 monkey_base_pit_update(s32);
void monkey_base_pit_end(void);
s32 monkey_base_pit_on_hit(s32);
void monkey_task_set_on_hit(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E63D0[];

void monkey_base_pit(s32 arg0) {
    monkey_task_set_on_hit(monkey_task_push(arg0, (s32) (void *)D_004E63D0, 0, (s32) monkey_base_pit_start, (s32) monkey_base_pit_update, (s32) monkey_base_pit_end), (s32) monkey_base_pit_on_hit);
}
