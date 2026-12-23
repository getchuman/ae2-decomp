#include "common.h"

void func_00228B40(s32);
s32 func_00249F10(s32);

void func_00214D30(s32 arg0) {
    s32 temp_s0;

    temp_s0 = arg0 + 0x10;
    if (func_00249F10(temp_s0) == 1) {
        func_00228B40(temp_s0);
    }
}
