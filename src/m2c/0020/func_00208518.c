#include "common.h"
#include "m2c_macros.h"

s32 func_00208320(s32, s32, s128);
s32 func_00342F38(s128);

s32 func_00208518(s32 arg0, s128 arg1) {
    void *temp_s2;

    temp_s2 = arg0 + 0x2E0;
    func_00208320(arg0, func_00342F38(arg1), arg1);
    return (s32) (M2C_FIELD(temp_s2, f32 *, 0x14) / M2C_FIELD(temp_s2, f32 *, 8));
}
