#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { s32 w[12]; } Words;

s32 monkey_cwalk_start(s32 arg0) {
    union { Words words; s128 q[3]; } params;
    s128 tmp0;
    s32 tmp1;
    s128 tmp2;
    s32 tmp3;
    /* Volatile accesses preserve retail load and store order. */
    s32 actor = func_001FEE58(arg0);

    params.words = *(Words *)func_001FEE58(arg0);
    tmp0 = params.q[0];
    tmp3 = params.words.w[8];
    M2C_FIELD(actor, s128 *, 0) = tmp0;
    tmp1 = params.words.w[9];
    tmp2 = params.q[1];
    M2C_FIELD(actor, volatile s32 *, 0x24) = tmp1;
    M2C_FIELD(actor, s128 *, 0x10) = tmp2;
    M2C_FIELD(actor, volatile s32 *, 0x20) = tmp3;
    return 1;
}
