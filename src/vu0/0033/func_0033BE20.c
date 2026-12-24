#include "common.h"
#include "m2c_macros.h"
#include "float_minmax.h"

void func_0033BE20(s32 arg0, s32 arg1) {
    if (M2C_FIELD(arg1, f32 *, 0xB8) != 0.0f) {
        M2C_FIELD(arg1, f32 *, 0xB4) = float_mod(M2C_FIELD(arg1, f32 *, 0xB4) + M2C_FIELD(arg1, f32 *, 0xB8), 6.2831851f);
    }
}
