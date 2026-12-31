#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_task_callback124(s32);

s32 monkey_base_blownup_callback124(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    c = monkey_get_profile(owner);
    if ((M2C_FIELD(work, s32 *, 0) & 0x20) || vec_is_zero(M2C_FIELD(c, s128 *, 0x100))) {
        return monkey_task_callback124(arg0);
    }
    M2C_FIELD(work, s32 *, 0) |= 0x40;
    return 4;
}
