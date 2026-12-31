#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_default_start(s32);
s32 monkey_base_default_update(s32, s32);
s32 monkey_base_default_on_hit(s32);
s32 monkey_base_default_callback124(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback124(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E5F20[];

void monkey_base_default(s32 arg0, s128 arg1, s128 arg2, s128 arg3, s32 arg4) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s128 *, 0x20) = arg3;
    M2C_FIELD(sp, s32 *, 0x30) = arg4;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_004E5F20, (s32) sp, (s32) monkey_base_default_start, (s32) monkey_base_default_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_base_default_on_hit);
    monkey_task_set_callback124(temp_v0, (s32) monkey_base_default_callback124);
}
