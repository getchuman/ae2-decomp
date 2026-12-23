#include "common.h"
#include "m2c_macros.h"

void func_001610C0(void *arg0, f32 fparg0, f32 fparg1, f32 fparg2) {
    M2C_FIELD(arg0, f32 *, 0x864) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x868) = fparg1;
    M2C_FIELD(arg0, f32 *, 0x86C) = fparg2;
}
