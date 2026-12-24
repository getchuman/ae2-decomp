#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_00208320(s32, s32, s128);
s32 func_00342F38(s128);

s32 func_00208480(s32 arg0, s128 arg1) {
    s32 temp_v0;
    void *temp_s1;
    temp_s1 = arg0 + 0x2E0;
    if (vec_is_nonzero(arg1) != 0) {
        temp_v0 = func_00342F38(arg1);
        if (temp_v0 != M2C_FIELD(temp_s1, s32 *, 4)) {
            func_00208320(arg0, temp_v0, arg1);
        }
    }
    return M2C_BITWISE(s32, M2C_BITWISE(f32, (M2C_FIELD(temp_s1, f32 *, 0x14) / M2C_FIELD(temp_s1, f32 *, 8))));
}
