#include "common.h"

s128 func_00238590(s32);
s32 func_00249F10(s32);

void func_00302458(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x3E0;
    if (func_00249F10(temp_s0) != 0) {
        func_00238590(temp_s0);
    }
}
