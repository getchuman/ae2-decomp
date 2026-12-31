#include "common.h"
#include "m2c_macros.h"

s32 monkey_anim_start(s32);
s32 monkey_anim_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533F80[];

void monkey_anim(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x10) = arg2;
    M2C_FIELD(sp, s32 *, 0x14) = arg3;
    monkey_task_push(arg0, (s32) (void *)D_00533F80, (s32) sp, (s32) (monkey_anim_start), (s32) monkey_anim_update, 0);
}
