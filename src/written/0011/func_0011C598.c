#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

typedef struct { s32 w[12]; } Params;

s32 func_001DA650(s128);
s32 func_001FEE58(s32) __attribute__((pure));

s32 func_0011C598(s32 arg0) {
    union { Params p; s128 v[3]; } local;
    s32 work = func_001FEE58(arg0);

    local.p = *(Params *)func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = func_001DA650(M2C_FIELD(&local, s128 *, 0));
    M2C_FIELD(work, s128 *, 0x10) = M2C_FIELD(&local, s128 *, 0x10);
    M2C_FIELD(work, s128 *, 0x20) = M2C_FIELD(&local, s128 *, 0x20);
    M2C_FIELD(work, s32 *, 0x40) = 0;
    M2C_FIELD(work, s32 *, 0x44) = 0;
    return 1;
}
