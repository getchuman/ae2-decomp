#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s32 func_00105310(s128, s128, s32, s32);

s128 body_direction(s32) __attribute__((pure));
s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_id(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_callback118(s32);
void monkey_melee_callback118(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 p = monkey_get_profile(owner);
    s32 who = monkey_model(owner);
    s32 part = monkey_id(owner);

    if (func_00105310(M2C_FIELD(work, s128 *, 0x20), body_direction(who), part, p) != 0) {
        M2C_FIELD(work, s32 *, 0x34) = int_min(M2C_FIELD(work, s32 *, 0x3C) + 0x10, M2C_FIELD(work, s32 *, 0x34));
    }
    monkey_task_callback118(arg0);
}
