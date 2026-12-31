#include "common.h"
#include "m2c_macros.h"

typedef union { struct { s32 w[8]; } w; s128 q[2]; } Input;
extern s128 D_004E6330[];
s128 func_001DA710(s32) __attribute__((pure));
s32 object_find(s128);
s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);

s32 monkey_base_acrobat_start(s32 arg0) {
    s32 owner;
    s32 work;
    s32 p;
    Input in;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    p = monkey_model(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = object_find(*(s128 *) &in);
    M2C_FIELD(work, s128 *, 0x10) = func_001DA710(object_find(*(s128 *) &in.w.w[4]));
    M2C_FIELD(work, s32 *, 0x20) = 0;
    body_set_motion(p, D_004E6330[0]);
    return 1;
}
