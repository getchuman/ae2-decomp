#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE5F8(s32);
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001E0140(s32, s32, s128);

void func_00108E40(s32 arg0) {
    s32 owner;
    s32 work;
    s32 c;
    s32 body;

    owner = func_001FEE50(arg0);
    work = func_001FEE58(arg0);
    c = func_001FE5C0(owner);
    body = func_001FE678(owner);
    if (!(func_001FE5F8(owner) & 8) && vec_is_nonzero(M2C_FIELD(work, s128 *, 0))) {
        func_001E0140(body, c, 0);
    }
}
