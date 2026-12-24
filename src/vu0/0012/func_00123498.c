#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_001E2740(s32, s128, s32);

s128 func_001E32E8(s32) __attribute__((pure));
s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF0C8(s32, s32);
s32 func_00123498(s32 arg0, s32 arg1) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 p = func_001FE660(owner);

    if (vec_is_nonzero(M2C_FIELD(work, s128 *, 0))) {
        func_001E2740(arg1, M2C_FIELD(work, s128 *, 0), 2);
    }
    if (M2C_FIELD(work, s32 *, 0x14) != 0xA) {
        func_001E2740(arg1, func_001E32E8(p), 0);
    }
    return func_001FF0C8(arg0, arg1);
}
