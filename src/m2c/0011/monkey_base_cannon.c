#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_cannon_start(s32);
s32 monkey_base_cannon_update(s32, s32);
s32 monkey_base_cannon_on_hit(s32);
s32 monkey_base_cannon_callback124(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6E70[];

void monkey_base_cannon(s32 arg0, s128 arg1, s128 arg2) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_004E6E70, (s32) sp, (s32) monkey_base_cannon_start, (s32) monkey_base_cannon_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_base_cannon_on_hit);
    monkey_task_set_callback124(temp_v0, (s32) monkey_base_cannon_callback124);
}
