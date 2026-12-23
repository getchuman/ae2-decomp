#include "common.h"
#include "m2c_macros.h"

s32 func_0014E460(s32);
s32 func_001DA910(s32, u16);
f32 func_002002D0(s32);

s32 func_0014E7E8(s32 arg0) {
    s32 value2;
    s32 value1;
    s32 var_v0;

    value2 = func_0014E460(arg0);
    var_v0 = 1;
    value1 = M2C_FIELD(func_001DA910(value2, 0), s32 *, 0xBC);
    if (!(!(0.0f >= func_002002D0(value1)))) {
        return var_v0;
    }
    var_v0 = 0;
    return var_v0;
}
