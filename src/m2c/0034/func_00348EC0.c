#include "common.h"
#include "m2c_macros.h"
#include "any_field.h"

extern s32 D_0053672C;

s32 func_00348EC0(s32 arg0) {
    s8 *t0;
    u32 tmp75_2_8_5_7;

    s32 arg0_ = arg0;
    tmp75_2_8_5_7 = M2C_FIELD(arg0_, AnyField *, 0x44).w;
    t0 = ((s8 *) D_0053672C) + 0x2C;
    return ((u32 *) t0)[tmp75_2_8_5_7 * 768];
}
