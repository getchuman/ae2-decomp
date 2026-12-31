#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 object_find(s128);

typedef struct { s32 w[8]; } Words;

s32 monkey_base_cannon_start(s32 arg0) {
    union { Words words; s128 q[2]; } params;
    s32 actor = func_001FEE58(arg0);
    s32 id;

    params.words = *(Words *)func_001FEE58(arg0);
    M2C_FIELD(actor, s128 *, 0) = params.q[0];
    id = object_find(params.q[1]);
    M2C_FIELD(actor, s32 *, 0x24) = 0;
    M2C_FIELD(actor, s32 *, 0x20) = id;
    M2C_FIELD(actor, s32 *, 0x28) = 0;
    return 1;
}
