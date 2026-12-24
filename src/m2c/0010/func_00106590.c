#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
s32 func_00105310(s128, s128, s32, s32);
void func_001FF068(s32);
s128 func_00207D78(s32);

s32 func_001FE5C0(s32) __attribute__((pure));
s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FE698(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
void func_00106590(s32 arg0) {
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 c = func_001FE5C0(owner);
    s32 a = func_001FE678(owner);
    s32 e = func_001FE698(owner);

    M2C_FIELD(work, s32 *, 0x40) |= func_00105310(M2C_FIELD(work, s128 *, 0x20), func_00207D78(a), e, c);
    func_001FF068(arg0);
}
