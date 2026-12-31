#include "common.h"
#include "version.h"

s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_00208630(s32, f32);
s32 func_00208608(s32, f32);

s32 monkey_getyou0_start(s32 arg0) {
    BY_VERSION(func_00208630, func_00208608)(monkey_model(monkey_task_owner(arg0)), 0.2f);
    return 1;
}
