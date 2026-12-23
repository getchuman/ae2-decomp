#include "common.h"

s32 func_00384000(s32, s32);
s32 func_00387280(s32, s32, s32);
void func_003886E8(s32, s32, s32, s32, s32);
s32 func_003888F8(s32, s32, s32);

void func_00388958(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0 = func_003888F8(arg0, arg1, arg2);
    if (temp_v0 != 0) {
        temp_v0_2 = func_00384000(arg0, temp_v0);
        func_003886E8(arg0, temp_v0_2, temp_v0, arg1, 0);
        func_00387280(arg0, temp_v0_2, temp_v0 - 1);
    }
}
