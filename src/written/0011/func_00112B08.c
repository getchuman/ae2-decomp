#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FEE58(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001DA650(s128);
void func_001FE600(s32, s32);

typedef struct { s32 w[8]; } Words;

s32 func_00112B08(s32 arg0) {
    union { Words words; s128 q[2]; } params;
    s32 owner = func_001FEE50(arg0);
    s32 actor = func_001FEE58(arg0);
    s32 id;

    params.words = *(Words *)func_001FEE58(arg0);
    M2C_FIELD(actor, s128 *, 0) = params.q[1];
    id = func_001DA650(params.q[0]);
    M2C_FIELD(actor, s32 *, 0x14) = 0;
    M2C_FIELD(actor, s32 *, 0x10) = id;
    M2C_FIELD(actor, s32 *, 0x18) = 0;
    M2C_FIELD(actor, s32 *, 0x1C) = 0;
    func_001FE600(owner, 1);
    return 1;
}
