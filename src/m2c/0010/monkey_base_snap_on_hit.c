#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_hit(s32);

s32 monkey_base_snap_on_hit(s32 arg0) {
    s32 self = func_001FEE58(arg0);
    s32 state = monkey_task_hit(arg0);

    if (M2C_FIELD(self, s32 *, 0x9C) == 0 && state == 5) {
        M2C_FIELD(self, s32 *, 0x9C) = 1;
        return 4;
    }
    return state;
}
