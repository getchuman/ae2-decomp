#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
extern s128 D_004E61D0;

s128 body_place(s32) __attribute__((pure));
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);
s32 monkey_base_fountain_start(s32 arg0) {
    s32 owner = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 who = monkey_model(owner);

    M2C_FIELD(work, s128 *, 0) = body_place(who);
    M2C_FIELD(work, s32 *, 0x34) = 0;
    M2C_FIELD(work, s128 *, 0x10) = 0;
    body_set_motion(who, D_004E61D0);
    return 1;
}
