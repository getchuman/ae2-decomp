#include "common.h"
#include "m2c_macros.h"

s32 monkey_rocket_start(s32);
s32 monkey_rocket_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534030[];

void monkey_rocket(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_00534030, 0, (s32) monkey_rocket_start, (s32) monkey_rocket_update, 0);
}
