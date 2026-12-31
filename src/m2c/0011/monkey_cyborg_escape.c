#include "common.h"
#include "m2c_macros.h"

s32 monkey_cyborg_escape_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6640[];

void monkey_cyborg_escape(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6640, 0, 0, (s32) monkey_cyborg_escape_update, 0);
}
