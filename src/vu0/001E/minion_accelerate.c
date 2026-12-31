#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

f32 minion_accelerate(s32 arg0, f32 fparg0, f32 fparg1) {
    f32 tmp29;
    f32 tmp75_5_6_7_6_9;
    f32 tmp75_5;
    f32 tmp8;
    f32 tmp75_5_6;
    f32 tmp75_5_6_7_6;
    f32 temp_f12_7_4;
    f32 tmp22;
    f32 tmp75_5_6_7;
    f32 tmp75;
    f32 temp_f12;
    f32 temp_f12_7;
    f32 tmp75_5_6_7_6_9_7;
    s32 arg0_ = arg0;

    tmp75_5_6_7_6_9_7 = float_min(fparg0, (M2C_MEMBER(arg0_, f32 *, 0x20C)) + (fparg1));
    M2C_MEMBER(arg0_, f32 *, 0x20C) = tmp75_5_6_7_6_9_7;
    return tmp75_5_6_7_6_9_7;
}
