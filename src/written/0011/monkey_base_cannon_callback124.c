#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s32 monkey_get_profile(s32);
s32 monkey_task_callback124(s32);

s32 monkey_base_cannon_callback124(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 data = monkey_get_profile(owner);
    s32 r = monkey_task_callback124(arg0);
    if ((r == 5) && vec_is_nonzero(M2C_FIELD(data, s128 *, 0x100))) {
        s32 flags = M2C_FIELD(work, s32 *, 0x28);

        if (!(flags & 0x20)) {
            M2C_FIELD(work, s32 *, 0x28) = flags | 0x40;
            r = 4;
        }
    }
    return r;
}
