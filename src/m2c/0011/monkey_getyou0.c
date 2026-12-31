#include "common.h"
#include "m2c_macros.h"

s32 monkey_getyou0_start(s32);
s32 monkey_getyou0_update(void);
s32 monkey_task_push(s32, s32, s32, s32, s32, s32);
extern M2C_UNK D_00534078[];

void monkey_getyou0(s32 arg0) {
    monkey_task_push(arg0, (s32) (void *)D_00534078, 0, (s32) monkey_getyou0_start, (s32) monkey_getyou0_update, 0);
}
