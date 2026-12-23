#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00195048(s128);

void func_001941C0(s128 arg0, f32 fparg0, f32 fparg1) {
    void *temp_v0;

    if (vec_is_zero(arg0) == 0) {
        temp_v0 = func_00195048(arg0);
        M2C_FIELD(temp_v0, s32 *, 0x5C) = 1;
        M2C_FIELD(temp_v0, f32 *, 0x40) = fparg0;
        M2C_FIELD(temp_v0, f32 *, 0x44) = fparg1;
    }
}
