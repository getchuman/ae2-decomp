#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s128 func_001DA710(s32);
s32 monkey_boxes(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 region_find(s32, s128);

s32 monkey_sub_stealth_start(s32 arg0) {
    struct Word { u8 value[4]; };
    volatile union { struct Word bytes; s32 value; } param;
    s32 motion;
    s32 owner = monkey_task_owner(arg0);
    s32 actor = func_001FEE58(arg0);

    param.bytes = *(struct Word *)func_001FEE58(arg0);
    M2C_FIELD(actor, s32 *, 0) = 0;
    M2C_FIELD(actor, s32 *, 4) = param.value;
    motion = monkey_boxes(owner);
    M2C_FIELD(actor, s32 *, 8) = region_find(motion, func_001DA710(param.value));
    return 1;
}
