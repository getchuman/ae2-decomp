#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"
#include "mmi.h"

f32 func_001A2C40(f32);

void func_00207E68(s32 arg0, f32 arg1) {
    s32 q = arg0 + 0x210;
    f32 c;

    if (arg1 < 0.0f) {
        arg1 = float_mod(arg1 - 3.1415926f, 6.2831851f) + 3.1415926f;
    } else {
        arg1 = float_mod(arg1 + 3.1415926f, 6.2831851f) - 3.1415926f;
    }
    c = func_001A2C40(arg1 - 1.5707963f);
    M2C_FIELD(q, s128 *, 0xB0) = vec_set(c, 0.0f, func_001A2C40(arg1), 0.0f);
    M2C_FIELD(q, f32 *, 0xC0) = arg1;
}
