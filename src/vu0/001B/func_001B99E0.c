#include "common.h"
#include "m2c_macros.h"
#include "vu0.h"

s32 func_001B9910(void);

void func_001B99E0(s32 arg0, f32 fparg0, f32 fparg1) {
    s32 temp_v0;

    temp_v0 = func_001B9910();
    if (temp_v0 != 0) {
        mat_copy_rows(temp_v0 + 0x40, arg0);
        M2C_FIELD(temp_v0, f32 *, 0x2C) = fparg0;
        M2C_FIELD(temp_v0, s16 *, 2) = 1;
        M2C_FIELD(temp_v0, s8 *, 0) = 2;
        M2C_FIELD(temp_v0, s32 *, 0x10) = (s32) (fparg1 * 128.0f);
    }
}
