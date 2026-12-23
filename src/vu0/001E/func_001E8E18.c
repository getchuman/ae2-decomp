#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

f32 func_001E8E18(s32 arg0, f32 fparg0, f32 fparg1) {
    f32 temp_f12;

    temp_f12 = float_max(fparg0, M2C_FIELD(arg0, f32 *, 0x20C) - fparg1);
    M2C_FIELD(arg0, f32 *, 0x20C) = temp_f12;
    return temp_f12;
}
