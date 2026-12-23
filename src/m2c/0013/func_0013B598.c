#include "common.h"
#include "m2c_macros.h"

void func_0013B598(s32 arg0, f32 fparg0) {
    f32 temp_f1;
    void *temp_a0;

    temp_a0 = arg0 + 0x820;
    temp_f1 = M2C_FIELD(temp_a0, f32 *, 0x40) + (M2C_FIELD(temp_a0, f32 *, 0x6C) * fparg0);
    M2C_FIELD(temp_a0, f32 *, 0x40) = temp_f1;
    M2C_FIELD(temp_a0, f32 *, 0x60) = temp_f1;
}
