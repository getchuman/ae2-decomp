#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
void func_001E2740(s32, s128, s32);

s128 func_001E32E8(s32) __attribute__((pure));
s32 monkey_sensor(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_callback11C(s32, s32);
s32 func_00123498(s32 arg0, s32 arg1) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 p = monkey_sensor(owner);

    if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0))) {
        func_001E2740(arg1, M2C_FIELD(work, s128 *, 0), 2);
    }
    if (M2C_FIELD(work, s32 *, 0x14) != 0xA) {
        func_001E2740(arg1, func_001E32E8(p), 0);
    }
    return monkey_task_callback11C(arg0, arg1);
}
