#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
s128 func_001182B8(s128, s32);
s32 object_find(s128);

s32 monkey_get_profile(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 monkey_base_stealth_start(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 p;

    p = monkey_get_profile(owner);
    M2C_FIELD(work, s32 *, 4) = 0;
    while (object_find(func_001182B8(M2C_FIELD(p, s128 *, 0), M2C_FIELD(work, s32 *, 4))) != 0) {
        M2C_FIELD(work, s32 *, 4)++;
    }
    M2C_FIELD(work, s32 *, 0x24) = 0;
    M2C_FIELD(work, s32 *, 0x20) = 0;
    M2C_FIELD(work, s32 *, 0) = -1;
    return 1;
}
