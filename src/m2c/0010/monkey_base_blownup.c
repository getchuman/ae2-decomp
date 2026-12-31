#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_blownup_start(s32);
s32 monkey_base_blownup_update(s32, s32);
s32 monkey_base_blownup_on_hit(s32);
s32 monkey_base_blownup_callback124(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E60A0[];

void monkey_base_blownup(s32 arg0) {
    s32 temp_v0;

    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_004E60A0, 0, (s32) monkey_base_blownup_start, (s32) monkey_base_blownup_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_base_blownup_on_hit);
    monkey_task_set_callback124(temp_v0, (s32) monkey_base_blownup_callback124);
}
