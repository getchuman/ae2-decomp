#include "common.h"
#include "m2c_macros.h"

s32 monkey_attract_start(s32);
s32 monkey_attract_update(s32, s32);
s32 monkey_attract_callback124(s32);
void monkey_task_set_callback124(s32, s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_005340F8[];

void monkey_attract(s32 arg0) {
    monkey_task_set_callback124(monkey_task_push(arg0, (s32) (void *)D_005340F8, 0, (s32) monkey_attract_start, (s32) monkey_attract_update, 0), (s32) monkey_attract_callback124);
}
