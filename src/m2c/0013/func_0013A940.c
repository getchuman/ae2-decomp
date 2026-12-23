#include "common.h"

s32 func_0013A9D0(s32, s128, s128, f32);
void func_0013B030(s32, s128);
s128 func_0017C378(s128, s128);
s128 func_0017C778(void);
s128 func_001C9B90(s128, s128, s128);

s32 func_0013A940(s32 arg0, s128 arg1, s128 arg2, f32 fparg0) {
    s128 temp_s0;
    s32 temp_v0;

    temp_v0 = func_0013A9D0(arg0, arg1, arg2, fparg0);
    if (temp_v0 != 0) {
        temp_s0 = func_001C9B90(arg1, arg2, func_0017C778());
        func_0013B030(arg0, func_0017C378(temp_s0, func_0017C778()));
    }
    return temp_v0;
}
