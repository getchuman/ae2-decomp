#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "version.h"

s32 func_00195048(s128);
f32 func_00197890(s128);

void func_00194450(s128 arg0, f32 fparg0, f32 fparg1) {
    void *temp_v0;

    if (vec_is_zero(arg0) == 0) {
        temp_v0 = func_00195048(arg0);
        M2C_FIELD(temp_v0, s32 *, 0x38) = 0;
        M2C_FIELD(temp_v0, s32 *, 0x3C) = 0;
        M2C_FIELD(temp_v0, f32 *, 0x30) = (f32) (fparg0 * 0.001953125f);
        M2C_FIELD(temp_v0, f32 *, 0x34) = (f32) (fparg1 * (1.0f / SCREEN_HEIGHT));
        if (M2C_FIELD(temp_v0, s32 *, BY_VERSION(0x5C, 0x54)) != 0) {
            M2C_FIELD(temp_v0, f32 *, 0x30) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x30) - (func_00197890(arg0) * 512.0f));
        }
    }
}
