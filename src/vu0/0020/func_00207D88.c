#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2D50(f32);

void func_00207D88(s32 arg0, s128 arg1) {
    f32 a;
    f32 z, x;
    s32 o = arg0 + 0x210;
    M2C_FIELD(o, s128 *, 0xB0) = vec_normalize_xz(arg1);
    z = low_float(pcpyud_a0(arg1));
    x = low_float(arg1);
    if (z == 0.0f) {
        a = 1.5707963f;
        if (x < 0.0f) a = -1.5707963f;
    } else {
        a = func_001A2D50(x / z);
        if (z < 0.0f) {
            if (x < 0.0f) a += -3.1415926f;
            else a += 3.1415926f;
        }
    }
    M2C_FIELD(o, f32 *, 0xC0) = a;
}
