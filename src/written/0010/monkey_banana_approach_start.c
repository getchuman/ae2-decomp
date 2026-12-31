#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { s32 w[12]; } Words;

s32 monkey_banana_approach_start(s32 arg0) {
    union { Words words; s128 q[3]; } params;
    s128 copy0;
    s32 actor = func_001FEE58(arg0);

    params.words = *(Words *)func_001FEE58(arg0);
    copy0 = params.q[0];
    M2C_FIELD(actor, s32 *, 0x20) = params.words.w[8];
    M2C_FIELD(actor, s128 *, 0) = copy0;
    M2C_FIELD(actor, s128 *, 0x10) = params.q[1];
    M2C_FIELD(actor, s32 *, 0x24) = 0;
    return 1;
}
