#include "common.h"
#include "m2c_macros.h"

s32 func_00208630(s32 arg0, f32 fparg0) {
    f32 temp_f0;
    void *temp_a0;

    temp_a0 = arg0 + 0x2E0;
    temp_f0 = M2C_FIELD(temp_a0, f32 *, 8) * fparg0;
    M2C_FIELD(temp_a0, f32 *, 8) = temp_f0;
    return (s32) (M2C_FIELD(temp_a0, f32 *, 0x14) / temp_f0);
}
