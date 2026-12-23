#include "common.h"

s32 func_00270608(s32, s32, f32);
void func_002707B0(s32, s32);
s32 func_002711C0(void);
s32 func_002C3208(void);
s32 func_003814F8(s32);
f64 func_003818F8(s32, s32);

s32 func_00135E70(s32 arg0) {
    if (func_002711C0() != 0) {
        func_002707B0(0, func_002C3208());
    }
    if (func_003814F8(arg0) != 0) {
        func_00270608(-2, 0, ((f32) func_003818F8(arg0, 1)));
    } else {
        func_00270608(-2, 0, 0.0f);
    }
    return 0;
}
