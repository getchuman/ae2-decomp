#include "common.h"
#include "m2c_macros.h"

s32 monkey_wleap_start(s32);
s32 monkey_wleap_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340B0[];

void monkey_wleap(s32 arg0, s32 arg1, s32 arg2) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    M2C_FIELD(sp, s32 *, 0x4) = arg2;
    monkey_task_push(arg0, (s32) (void *)D_005340B0, (s32) sp, (s32) monkey_wleap_start, (s32) monkey_wleap_update, 0);
}
