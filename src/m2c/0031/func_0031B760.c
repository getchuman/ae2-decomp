#include "common.h"
#include "m2c_macros.h"

extern void *D_00535C38;

u8 func_0031B760(s32 arg0, s32 arg1) {
    u32 value1;
    s32 temp_a2;
    s32 var_a3;

    var_a3 = 1;
    value1 = M2C_FIELD(D_00535C38, u32 *, 0x44);
    temp_a2 = D_00535C38;
    temp_a2 += 0xC;
    if (!(0.0f < (M2C_FIELD(((((0xB * value1) + arg0) << 5) + temp_a2), f32 *, 0x2540) - M2C_FIELD(((((M2C_FIELD(D_00535C38, u32 *, 0x44) * 0xB) + arg1) << 5) + temp_a2), f32 *, 0x2540)))) {
        var_a3 = 0;
    }
    return var_a3;
}
