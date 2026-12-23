#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

void func_00138448(s32 arg0, f32 fparg0) {
    s128 temp_v0;

    temp_v0 = M2C_FIELD(arg0, s128 *, 0x10);
    M2C_FIELD(arg0, s128 *, 0x10) = vec_with_y(temp_v0, fparg0);
}
