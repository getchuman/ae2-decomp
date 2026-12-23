#include "common.h"
#include "m2c_macros.h"

s32 func_0031BB20(s32, s32);
extern s32 D_00535C38;

f32 func_0031BAA8(s32 arg0, s32 arg1) {
    s32 temp_s0;

    if (arg0 == -1) {
        return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x1794);
    }
    if (arg0 == -2) {
        return M2C_FIELD(((arg1 << 5) + D_00535C38), f32 *, 0x1FD4);
    }
    temp_s0 = D_00535C38;
    return M2C_FIELD(((func_0031BB20(arg0, arg1) << 5) + temp_s0), f32 *, 0x18F4);
}
