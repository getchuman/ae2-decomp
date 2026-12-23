#include "common.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);
void func_0033C1B8(s32, s32);

s128 func_003375C0(s32 arg0, s32 arg1, s128 arg2) {
    s32 temp_s0;

    temp_s0 = arg1 + 0x3D0;
    if (func_00249F10(temp_s0) != 0) {
        func_00238590(temp_s0);
    }
    func_0033C1B8(arg0, arg1);
    return 0;
}
