#include "common.h"
#include "m2c_macros.h"

s32 monkey_flamer_flame_start(s32);
s32 monkey_flamer_flame_update(s32, s32);
void monkey_flamer_flame_end(s32);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_004E6C40[];

void monkey_flamer_flame(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_004E6C40, 0, (s32) monkey_flamer_flame_start, (s32) monkey_flamer_flame_update, (s32) monkey_flamer_flame_end);
}
