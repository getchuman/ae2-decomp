#include "common.h"
#include "m2c_macros.h"

s32 func_0033A018(s64, void *);

s128 futsaru_cam_message6(s64 arg0, s32 arg1, s128 arg2) {
    s32 value2;
    value2 = func_0033A018(arg0, arg1);
    if (0 == value2) {
        goto block_2;
    }
    M2C_FIELD(arg1, f32 *, 0x464) = (f32) M2C_FIELD(arg1, f32 *, 0x468);
    M2C_FIELD(arg1, f32 *, 0x46C) = (f32) M2C_FIELD(arg1, f32 *, 0x3DC);
    M2C_FIELD(arg1, f32 *, 0x3D8) = (f32) (M2C_FIELD(arg1, f32 *, 0x3D4));
    M2C_FIELD(arg1, u32 *, 0x420) = 0;
    M2C_FIELD(arg1, s32 *, 0x3CC) = 0;
    M2C_FIELD(arg1, u32 *, 0x47C) = 0;
block_2:
    return 0;
}
