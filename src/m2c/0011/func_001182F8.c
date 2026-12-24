#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s128 func_001182B8(s128, s32);
s32 func_001DA650(s128);

s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001182F8(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 p;

    p = func_001FE5C0(owner);
    M2C_FIELD(work, s32 *, 4) = 0;
    while (func_001DA650(func_001182B8(M2C_FIELD(p, s128 *, 0), M2C_FIELD(work, s32 *, 4))) != 0) {
        M2C_FIELD(work, s32 *, 4)++;
    }
    M2C_FIELD(work, s32 *, 0x24) = 0;
    M2C_FIELD(work, s32 *, 0x20) = 0;
    M2C_FIELD(work, s32 *, 0) = -1;
    return 1;
}
