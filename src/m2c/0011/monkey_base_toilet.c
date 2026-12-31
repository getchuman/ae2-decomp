#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_toilet_start(s32);
s32 monkey_base_toilet_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E7080[];

void monkey_base_toilet(s32 arg0, s128 arg1, s128 arg2, s128 arg3) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    M2C_FIELD(sp, s128 *, 0x10) = arg2;
    M2C_FIELD(sp, s128 *, 0x20) = arg3;
    monkey_task_push(arg0, (s32) (void *)D_004E7080, (s32) sp, (s32) monkey_base_toilet_start, (s32) monkey_base_toilet_update, 0);
}
