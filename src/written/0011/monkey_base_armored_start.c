#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s32 monkey_task_owner(s32) __attribute__((pure));
s32 object_find(s128);
void monkey_set_flags(s32, s32);

typedef struct { s32 w[8]; } Words;

s32 monkey_base_armored_start(s32 arg0) {
    union { Words words; s128 q[2]; } params;
    s32 owner = monkey_task_owner(arg0);
    s32 actor = func_001FEE58(arg0);
    s32 id;

    params.words = *(Words *)func_001FEE58(arg0);
    M2C_FIELD(actor, s128 *, 0) = params.q[1];
    id = object_find(params.q[0]);
    M2C_FIELD(actor, s32 *, 0x14) = 0;
    M2C_FIELD(actor, s32 *, 0x10) = id;
    M2C_FIELD(actor, s32 *, 0x18) = 0;
    M2C_FIELD(actor, s32 *, 0x1C) = 0;
    monkey_set_flags(owner, 1);
    return 1;
}
