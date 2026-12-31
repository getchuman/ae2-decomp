#include "common.h"
#include "version.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "any_field.h"
typedef union { struct { s32 w[4]; } w; s128 q[1]; } Input;
extern s32 D_00534564;

s32 monkey_model(s32) __attribute__((pure));
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 body_set_motion(s32, s128);

s32 monkey_fall_start(s32 arg0) {
    s32 a;
    s32 b;
    s32 owner;
    s32 work;
    s32 p;
    Input in;

    owner = monkey_task_owner(arg0);
    work = func_001FEE58(arg0);
    p = monkey_model(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    a = body_set_motion(p, in.q[0]);
    b = D_00534564;
    M2C_FIELD(work, s32 *, 0x10) = a;
    M2C_FIELD(work, s32 *, 0x18) = FRAMES_DOWN(b);
    M2C_FIELD(work, s128 *, 0) = 0;
    M2C_FIELD(work, s32 *, 0x14) = 0;
    return 1;
}
