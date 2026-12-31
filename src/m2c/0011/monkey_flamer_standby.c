#include "common.h"
#include "m2c_macros.h"

s32 monkey_flamer_standby_start(s32);
s32 monkey_flamer_standby_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6BE0[];

void monkey_flamer_standby(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6BE0, 0, (s32) monkey_flamer_standby_start, (s32) monkey_flamer_standby_update, 0);
}
