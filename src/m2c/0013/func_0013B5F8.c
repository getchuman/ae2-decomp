#include "common.h"
#include "m2c_macros.h"

void func_0013B5F8(s32 arg0, f32 fparg0, f32 fparg1) {
    void *temp_a0;

    temp_a0 = arg0 + 0x820;
    M2C_FIELD(temp_a0, f32 *, 0x7C) = fparg0;
    M2C_FIELD(temp_a0, f32 *, 0x80) = fparg1;
}
