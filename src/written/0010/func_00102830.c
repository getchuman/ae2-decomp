#include "common.h"
#include "m2c_macros.h"

s32 func_001FEE58(s32) __attribute__((pure));
s32 func_002001F0(s32, s32);

typedef struct { s32 w[2]; } Params;

s32 func_00102830(s32 arg0) {
    volatile union { Params words; s64 pair; } saved;
    s32 tmp0;
    /* Matching device: keep the call result in v0 until both words are ready. */
    register s32 tmp1 __asm__("$2");
    s32 tmp2;
    /* Volatile accesses preserve retail load and store order. */
    s32 actor = func_001FEE58(arg0);

    saved.words = *(Params *)func_001FEE58(arg0);
    tmp0 = saved.words.w[0];
    M2C_FIELD(actor, s32 *, 0) = tmp0;
    tmp1 = func_002001F0(saved.words.w[0], 2);
    tmp2 = saved.words.w[1];
    __asm__("" : "+r"(tmp1) : "r"(tmp2));
    M2C_FIELD(actor, volatile s32 *, 4) = tmp1;
    M2C_FIELD(actor, s32 *, 0x14) = tmp2;
    return 1;
}
