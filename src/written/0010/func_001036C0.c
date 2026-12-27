#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FE678(s32);
s128 func_00207D60(s32);

typedef struct { s32 w[12]; } Params;

s32 func_001036C0(s32 arg0) {
    union { Params words; s128 q[3]; } saved;
    s32 owner = func_001FEE50(arg0);
    s32 tmp0;
    s128 tmp1;
    s32 tmp2;
    s32 tmp3;
    s32 actor = func_001FEE58(arg0);
    s32 motion = func_001FE678(owner);

    saved.words = *(Params *)func_001FEE58(arg0);
    tmp0 = saved.words.w[0];
    tmp1 = saved.q[1];
    M2C_FIELD(actor, s32 *, 0x34) = tmp0;
    tmp2 = saved.words.w[8];
    tmp3 = saved.words.w[1];
    M2C_FIELD(actor, s128 *, 0x10) = tmp1;
    M2C_FIELD(actor, s32 *, 0x30) = tmp2;
    M2C_FIELD(actor, s32 *, 0x38) = tmp3;
    M2C_FIELD(actor, s128 *, 0) = func_00207D60(motion);
    M2C_FIELD(actor, s32 *, 0x44) = 0;
    return 1;
}
