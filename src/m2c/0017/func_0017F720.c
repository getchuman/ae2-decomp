#include "common.h"

void func_002707B0(s32, s32);
s32 func_002711C0(void);
s32 func_002C3208(void);

void func_0017F720(void) {
    if (func_002711C0() != 0) {
        func_002707B0(0, func_002C3208());
    }
}
