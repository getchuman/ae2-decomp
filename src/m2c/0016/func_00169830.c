#include "common.h"
#include "m2c_macros.h"

void func_0013B5E8(s32, f32);

u32 func_00169830(u32 arg0) {
    f32 value2;
    s32 value1;
    s32 temp_v1;

    value1 = M2C_FIELD(arg0, s32 *, 0);
    temp_v1 = value1;
    if (0 != M2C_FIELD(arg0, s32 *, 0xBE0)) {
        if (M2C_FIELD(arg0, s32 *, 0xB40) == 0) {
            goto block_9;
        }
        if (0 == M2C_FIELD(arg0, s32 *, 0xB48)) {
            value2 = M2C_FIELD(arg0, f32 *, 0x10);
            func_0013B5E8(temp_v1, value2 + 100.0f);
        } else {
block_9:
            func_0013B5E8(temp_v1, M2C_FIELD(arg0, f32 *, 0x10));
        }
    }
}
