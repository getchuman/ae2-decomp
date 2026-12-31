#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_updates(s32);
s32 monkey_anim_update(s32 arg0, s32 arg1) {
    s32 work = func_001FEE58(arg0);
    s32 now;

    arg1 &= 3;
    now = monkey_task_updates(arg0);
    if (arg1 != 0) {
        return 2;
    }
    return now < M2C_FIELD(work, s32 *, 0) ? 1 : 2;
}
