#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

#include "vu0.h"
#include "messages.h"
#include "vu0.h"
#include "float_minmax.h"
#define Fd(p, off) M2C_FIELD(p, s64 *, off)
void func_00100D78(s32, s128, s32);
void func_00111E88(s32, s32);
void func_001E3788(s32, s32, s128 *, s32);
void func_00207D10(s32, s32, s32);

s32 func_001FE678(s32) __attribute__((pure));
s32 func_001FEE50(s32) __attribute__((pure));
s32 func_001FEE58(s32) __attribute__((pure));
s32 func_00111F28(s32 arg0) {
    s128 at;
    s32 owner = func_001FEE50(arg0);
    s32 work = func_001FEE58(arg0);
    s32 a = func_001FE678(owner);

    func_001E3788(owner, work + 0x40, &at, work);
    func_00207D10(a, (s32) func_00111E88, work);
    func_00100D78(arg0, at, 1);
    return 1;
}
