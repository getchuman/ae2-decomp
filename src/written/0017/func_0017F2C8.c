#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_0013A8C0(s32, s128, f32);
s128 func_0017C3B0(s128, s128);
s128 func_0017C778(void) __attribute__((pure));
void func_0017F140(s32, s128, s32, s32);

s32 func_0017F2C8(s32 arg0, s128 arg1, s32 arg2, f32 fparg0) {
    s32 result;

    result = func_0013A8C0(0, arg1, fparg0);
    if (result != 0) {
        func_0017F140(arg0, func_0017C3B0(arg1, func_0017C778()), arg2, 0);
    }
    return result;
}
