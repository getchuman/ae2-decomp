#include "common.h"
#include "m2c_macros.h"

s32 func_00208608(s32 arg0, f32 fparg0) {
    void *temp_a0;

    temp_a0 = arg0 + 0x2E0;
    M2C_FIELD(temp_a0, f32 *, 8) = fparg0;
    return (s32) (M2C_FIELD(temp_a0, f32 *, 0x14) / fparg0);
}
