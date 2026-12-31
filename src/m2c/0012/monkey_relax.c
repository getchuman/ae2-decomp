#include "common.h"
#include "m2c_macros.h"

s32 monkey_relax_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340E0[];

void monkey_relax(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_005340E0, 0, 0, (s32) monkey_relax_update, 0);
}
