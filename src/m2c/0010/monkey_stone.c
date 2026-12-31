#include "common.h"
#include "m2c_macros.h"

s32 monkey_stone_start(s32);
s32 monkey_stone_update(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534040[];

void monkey_stone(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_00534040, 0, (s32) monkey_stone_start, (s32) monkey_stone_update, 0);
}
