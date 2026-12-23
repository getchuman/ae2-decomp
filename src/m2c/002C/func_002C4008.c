#include "common.h"

void func_002707B0(s32, s32);
s32 func_00270BE0(s32, s32);
s32 func_002711C0(void);
s32 func_002711F0(void);
s32 func_002C3258(s32);

void func_002C4008(void) {
    s32 temp_s0;

    temp_s0 = func_002C3258(0);
    if (func_002711F0() != 0) {
        func_00270BE0(0, temp_s0);
    }
    if (func_002711C0() != 0) {
        func_002707B0(0, temp_s0);
    }
}
