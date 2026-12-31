#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"
#include "messages.h"
#include "float_minmax.h"
typedef struct { s32 w[8]; } Words8;
typedef union { Words8 w; s128 v[2]; } Buf;
s32 monkey_get_config(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32);
s32 func_001FEE58(s32);
s32 body_set_motion(s32, s128);
s32 func_00208700(s32, s32);

s32 monkey_banana_capture_start(s32 arg0) {
    Buf buf;
    s32 who = monkey_task_owner(arg0);
    s32 a = monkey_get_config(who);
    s32 to = func_001FEE58(arg0);
    s32 b = monkey_model(who);

    buf.w = *(Words8 *) func_001FEE58(arg0);
    M2C_FIELD(to, s128 *, 0) = buf.v[0];
    M2C_FIELD(to, s128 *, 0x10) = buf.v[1];
    M2C_FIELD(to, s32 *, 0x20) = body_set_motion(b, M2C_FIELD(a, s128 *, 0x330));
    M2C_FIELD(to, s32 *, 0x24) = func_00208700(b, 0);
    M2C_FIELD(to, s32 *, 0x2C) = 0;
    M2C_FIELD(to, s32 *, 0x34) = 0;
    return 1;
}
