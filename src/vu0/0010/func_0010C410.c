#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_001FF188(s32);

s32 func_0010C410(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    c = func_001FE5C0(owner);
    if ((M2C_FIELD(work, s32 *, 0) & 0x20) || vec_is_zero(M2C_FIELD(c, s128 *, 0x100))) {
        return func_001FF188(arg0);
    }
    M2C_FIELD(work, s32 *, 0) |= 0x40;
    return 4;
}
