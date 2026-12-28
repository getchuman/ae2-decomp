#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "ground_origin.h"

typedef struct { s32 w[4]; } Words4;

s32 func_001DA650(s128);
s128 func_001DA710(s32);
s32 func_001FE678(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32);
s128 func_00207D60(s32);
s32 func_00208480(s32, s128);

extern s128 D_004E6BA0;

s32 func_001188D8(s32 arg0) {
    union { Words4 words; s128 name; } params;
    s32 self = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 body = func_001FE678(self);
    s128 pos;

    params.words = *(Words4 *)func_001FEE58(arg0);
    pos = func_001DA710(func_001DA650(params.name));
    M2C_FIELD(work, s128 *, 0x10) = ground_from(pos, 35.0f);
    M2C_FIELD(work, s128 *, 0x20) = func_00207D60(body);
    M2C_FIELD(work, s32 *, 0x34) = 0;
    func_00208480(body, D_004E6BA0);
    return 1;
}
