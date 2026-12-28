#include "common.h"
#include "m2c_macros.h"

/* Identity accessor in the retail executable. */
s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { s32 w[12]; } Words;

s32 func_00109D20(s32 arg0) {
    union { Words words; s128 q[3]; } params;
    s128 tmp1;
    s32 tmp2;
    s128 tmp3;
    s32 actor = func_001FEE58(arg0);

    params.words = *(Words *)func_001FEE58(arg0);
    M2C_FIELD(actor, s32 *, 0x24) = 1;
    /* Keep the quadword loads in order around the middle word copy. */
    tmp1 = *(volatile s128 *)&params.q[0];
    tmp2 = params.words.w[8];
    M2C_FIELD(actor, s128 *, 0) = tmp1;
    M2C_FIELD(actor, s32 *, 0x20) = tmp2;
    tmp3 = *(volatile s128 *)&params.q[1];
    M2C_FIELD(actor, s128 *, 0x10) = tmp3;
    return 1;
}
