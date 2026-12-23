#include "common.h"

void func_00228B40(s32);
s32 func_00249F10(s32);

void func_0025E1D8(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x50;
    if (func_00249F10(temp_s0) != 0) {
        func_00228B40(temp_s0);
    }
}
