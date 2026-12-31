#include "common.h"
#include "m2c_macros.h"

s32 monkey_melee_start(s32);
s32 monkey_melee_update(s32, s32);
void monkey_melee_end(s32);
void monkey_melee_callback118(s32);
void monkey_task_set_callback118(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534018[];

void monkey_melee(s32 arg0) {
    monkey_task_set_callback118(monkey_task_push(arg0, (s32) (void *)D_00534018, 0, (s32) monkey_melee_start, (s32) monkey_melee_update, (s32) monkey_melee_end), (s32) monkey_melee_callback118);
}
