#include "common.h"
#include "m2c_macros.h"

s32 monkey_tracenav_start(s32);
s32 monkey_tracenav_update(s32, s32);
void monkey_tracenav_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7260[];

void monkey_tracenav(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    M2C_FIELD(sp, s32 *, 0x8) = arg3;
    monkey_task_push(arg0, (s32) (void *)D_004E7260, (s32) sp, (s32) monkey_tracenav_start, (s32) monkey_tracenav_update, (s32) monkey_tracenav_end);
}
