#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

typedef struct { s32 w[4]; } Words4;

s32 object_find(s128);
s128 func_001DA710(s32);
s32 monkey_model(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s128 body_place(s32);
s32 body_set_motion(s32, s128);

extern s128 D_004E6BA0;

s32 monkey_base_whale_start(s32 arg0) {
    union { Words4 words; s128 name; } params;
    s32 self = monkey_task_owner(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = monkey_model(self);
    s128 pos;

    params.words = *(Words4 *)func_001FEE58(arg0);
    pos = func_001DA710(object_find(params.name));
    M2C_FIELD(work, s128 *, 0x10) = ground_from(pos, 35.0f);
    M2C_FIELD(work, s128 *, 0x20) = body_place(body);
    M2C_FIELD(work, s32 *, 0x34) = 0;
    body_set_motion(body, D_004E6BA0);
    return 1;
}
