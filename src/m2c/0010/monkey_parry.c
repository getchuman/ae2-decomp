#include "common.h"
#include "m2c_macros.h"

s32 monkey_parry_start(s32);
s32 monkey_parry_update(s32, s32);
void monkey_parry_end(s32);
s32 monkey_parry_callback128(void);
void monkey_task_set_callback128(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00533FD8[];

void monkey_parry(s32 arg0, s32 arg1, s32 arg2, s128 arg3, s32 arg4) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s128 *, 0x10) = arg3;
    M2C_FIELD(sp, s32 *, 0x20) = arg4;
    monkey_task_set_callback128(monkey_task_push(arg0, (s32) (void *)D_00533FD8, (s32) sp, (s32) monkey_parry_start, (s32) monkey_parry_update, (s32) monkey_parry_end), (s32) monkey_parry_callback128);
}
