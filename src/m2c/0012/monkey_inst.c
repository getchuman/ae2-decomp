#include "common.h"
#include "m2c_macros.h"

s32 monkey_inst_start(s32);
s32 monkey_inst_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534090[];

void monkey_inst(s32 arg0, s128 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s128 *, 0x0) = arg1;
    monkey_task_push(arg0, (s32) (void *)D_00534090, (s32) sp, (s32) monkey_inst_start, (s32) monkey_inst_update, 0);
}
