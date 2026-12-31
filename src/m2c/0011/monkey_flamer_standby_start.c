#include "common.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 body_set_motion(s32, s128);
extern s128 D_004E6BD0[];

s32 monkey_flamer_standby_start(s32 arg0) {
    body_set_motion(monkey_model(monkey_task_owner(arg0)), D_004E6BD0[0]);
    return 1;
}
