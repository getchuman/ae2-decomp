#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32) __attribute__((pure));

typedef struct { s32 w[4]; } Words;

s32 monkey_creep_start(s32 arg0) {
    union { Words words; s128 q[1]; } params;
    s32 first, second, third, fourth;
    s32 actor = func_001FEE58(arg0);

    params.words = *(Words *)func_001FEE58(arg0);
    second = params.words.w[1];
    fourth = params.words.w[3];
    M2C_FIELD(actor, s32 *, 4) = second;
    first = params.words.w[0];
    third = params.words.w[2];
    M2C_FIELD(actor, s32 *, 0) = first;
    M2C_FIELD(actor, s32 *, 8) = third;
    M2C_FIELD(actor, s32 *, 12) = fourth;
    M2C_FIELD(actor, s32 *, 0x50) = 0;
    return 1;
}
