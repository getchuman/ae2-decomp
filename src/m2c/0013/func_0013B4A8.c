#include "common.h"
#include "m2c_macros.h"

f32 func_0013B4A8(s32 arg0) {
    void *temp_a0;

    temp_a0 = arg0 + 0x820;
    return M2C_FIELD(temp_a0, f32 *, 0x60) - M2C_FIELD(temp_a0, f32 *, 0x40);
}
