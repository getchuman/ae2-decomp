#include "common.h"
#include "vu0.h"

s32 func_00343410(s32, s128);
void func_00343638(s32, s128, s32);

void func_0017F348(s32 arg0, s128 arg1, s32 arg2) {
    u8 sp[0x40];
    mat_mul(sp, func_00343410(arg0, arg1), arg2);
    func_00343638(arg0, arg1, (s32) sp);
}
