#include "common.h"
#include "m2c_macros.h"

s32 monkey_kick2_start(s32);
s32 monkey_kick2_update(s32, s32);
void monkey_kick2_end(s32);
void monkey_kick2_callback118(s32);
void monkey_task_set_callback118(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534008[];

void monkey_kick2(s32 arg0, s32 arg1) {
    u8 sp[0x100];

    M2C_FIELD(sp, s32 *, 0x0) = arg1;
    monkey_task_set_callback118(monkey_task_push(arg0, (s32) (void *)D_00534008, (s32) sp, (s32) monkey_kick2_start, (s32) monkey_kick2_update, (s32) monkey_kick2_end), (s32) monkey_kick2_callback118);
}
