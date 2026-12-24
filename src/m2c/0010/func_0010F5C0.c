#include "common.h"
#include "m2c_macros.h"

typedef union { struct { s32 w[8]; } w; s128 q[2]; } Input;
extern s128 D_004E6330[];
s128 func_001DA710(s32) __attribute__((pure));
s32 func_001DA650(s128);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00208480(s32, s128);

s32 func_0010F5C0(s32 arg0) {
    s32 owner;
    s32 work;
    s32 p;
    Input in;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    p = func_001FE678(owner);
    in.w = *(__typeof__(in.w) *) func_001FEE58(arg0);
    M2C_FIELD(work, s32 *, 0) = func_001DA650(*(s128 *) &in);
    M2C_FIELD(work, s128 *, 0x10) = func_001DA710(func_001DA650(*(s128 *) &in.w.w[4]));
    M2C_FIELD(work, s32 *, 0x20) = 0;
    func_00208480(p, D_004E6330[0]);
    return 1;
}
