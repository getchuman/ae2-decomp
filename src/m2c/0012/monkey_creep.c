#include "common.h"
#include "m2c_macros.h"

s32 monkey_creep_start(s32);
s32 monkey_creep_update(s32, s32);
s32 monkey_creep_on_hit(s32);
void monkey_task_set_on_hit(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340A8[];

void monkey_creep(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s32 *, 0x8) = arg3;
    M2C_FIELD(sp, s32 *, 0xC) = arg4;
    monkey_task_set_on_hit(monkey_task_push(arg0, (s32) (void *)D_005340A8, (s32) sp, (s32) monkey_creep_start, (s32) monkey_creep_update, 0), (s32) monkey_creep_on_hit);
}
