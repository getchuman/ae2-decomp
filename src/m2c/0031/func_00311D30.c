#include "common.h"
#include "m2c_macros.h"

u8 func_0033A018(u32, s32, s64);

s128 func_00311D30(s32 arg0, s32 arg1, s128 arg2) {
    f32 value2;
    s32 value1;
    value1 = func_0033A018(arg0, arg1, arg2);
    if (0 != value1) {
        M2C_FIELD(arg1, f32 *, 0x3EC) = 1.0f;
        M2C_FIELD(arg1, f32 *, 0x3E8) = 1.0f;
        value2 = M2C_FIELD(arg1, f32 *, 0x3E0);
        M2C_FIELD(arg1, f32 *, 0x3E4) = (f32) (value2);
        M2C_FIELD(arg1, s32 *, 0x3DC) = 0;
        M2C_FIELD(arg1, s32 *, 0x3D8) = M2C_FIELD(arg1, s32 *, 0x3C8) = 0;
    }
    return 0;
}
