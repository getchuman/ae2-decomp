#include "common.h"
#include "m2c_macros.h"

s32 monkey_flyer_escape_start(s32);
s32 monkey_flyer_escape_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6930[];

void monkey_flyer_escape(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    monkey_task_push(arg0, (s32) (void *)D_004E6930, (s32) sp, (s32) monkey_flyer_escape_start, (s32) monkey_flyer_escape_update, 0);
}
