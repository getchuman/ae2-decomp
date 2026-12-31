#include "common.h"
#include "m2c_macros.h"

s32 monkey_shoot_start(s32);
s32 monkey_shoot_update(s32, s32);
void monkey_shoot_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534020[];

void monkey_shoot(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_00534020, 0, (s32) monkey_shoot_start, (s32) monkey_shoot_update, (s32) monkey_shoot_end);
}
