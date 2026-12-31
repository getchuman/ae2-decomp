#include "common.h"
#include "m2c_macros.h"

s32 monkey_jump_start(s32);
s32 monkey_jump_update(s32, s32);
s32 monkey_jump_on_hit(s32);
s32 monkey_jump_callback128(s32);
void monkey_task_set_on_hit(s32, s32);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FD0[];

void monkey_jump(s32 arg0, s128 arg1, s128 arg2, s32 arg3, s32 arg4, s32 arg5, f32 fparg0) {
    u8 sp[0x100];
    s32 temp_v0;

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x20) = arg3;
    M2C_FIELD(sp, s32 *, 0x24) = arg4;
    M2C_FIELD(sp, s32 *, 0x2C) = arg5;
    M2C_FIELD(sp, f32 *, 0x28) = fparg0;
    temp_v0 = monkey_task_push(arg0, (s32) (void *)D_00533FD0, (s32) sp, (s32) monkey_jump_start, (s32) monkey_jump_update, 0);
    monkey_task_set_on_hit(temp_v0, (s32) monkey_jump_on_hit);
    monkey_task_set_callback128(temp_v0, (s32) monkey_jump_callback128);
}
