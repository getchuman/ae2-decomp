#include "common.h"
#include "m2c_macros.h"

s32 monkey_base_chest_start(s32);
s32 monkey_base_chest_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6290[];

void monkey_base_chest(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6290, 0, (s32) monkey_base_chest_start, (s32) monkey_base_chest_update, 0);
}
