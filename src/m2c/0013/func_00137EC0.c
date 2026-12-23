#include "common.h"
#include "m2c_macros.h"

s32 func_00137EC0(s32 arg0) {
    void *temp_a0;

    temp_a0 = arg0 + 0x220;
    return (s32) (M2C_FIELD(temp_a0, f32 *, 8) * (1.0f / M2C_FIELD(temp_a0, f32 *, 0x2C)));
}
