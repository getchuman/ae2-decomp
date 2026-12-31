#include "common.h"
#include "m2c_macros.h"

s32 monkey_traverse_start(s32, s32);
s32 monkey_traverse_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7270[];

void monkey_traverse(s32 arg0, s32 arg1, s32 arg2, s128 arg3, s32 arg4) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s128 *, 0x10) = arg3;
    M2C_FIELD(sp, s32 *, 0x20) = arg4;
    monkey_task_push(arg0, (s32) (void *)D_004E7270, (s32) sp, (s32) monkey_traverse_start, (s32) monkey_traverse_update, 0);
}
