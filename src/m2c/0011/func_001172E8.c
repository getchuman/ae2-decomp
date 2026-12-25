#include "common.h"
#include "m2c_macros.h"

s32 func_001FE660(s32);
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_001E32A8(s32, s32);

s32 func_001172E8(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);

    func_001E32A8(func_001FE660(owner), 1);
    M2C_FIELD(work, s32 *, 0) = 0;
    return 1;
}
