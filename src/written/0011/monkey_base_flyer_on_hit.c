#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 monkey_base_flyer_on_hit(s32 arg0) {
    s32 work = func_001FEE58(arg0);
    s32 result = monkey_task_hit(arg0);

    if (M2C_FIELD(work, s32 *, 8) != 0) {
        return result;
    }
    if (result == 5) {
        M2C_FIELD(work, s32 *, 8) = 1;
        return 4;
    }
    return result;
}
