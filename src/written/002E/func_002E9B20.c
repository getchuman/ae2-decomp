#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

f32 func_0031B928(s32, s32);
f32 func_0031B9D8(s32, s32);
f32 func_0031BAA8(s32, s32);
f32 angle_wrap_turn(f32);

extern void *D_00535C38;

void func_002E9B20(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    f32 temp_f0;
    f32 temp_f20;
    f32 temp_f21;
    s32 temp_v1;

    temp_v1 = M2C_FIELD(D_00535C38, s32 *, 0x34);
    if (temp_v1 >= 0) {
        if (temp_v1 != M2C_FIELD(arg1, s32 *, 8)) {
            M2C_FIELD(arg1, s32 *, 0x34) |= 0x04000000;
            return;
        }
    }
    temp_f21 = func_0031B928(0, M2C_FIELD(arg1, s32 *, 0x44));
    temp_f20 = func_0031BAA8(0, M2C_FIELD(arg1, s32 *, 0x44));
    temp_f0 = angle_wrap_turn(func_0031B9D8(0, M2C_FIELD(arg1, s32 *, 0x44)) - M2C_FIELD(arg1, f32 *, 0x14));
    if (!(0x1.921fb4p+0f <= temp_f0) || !(temp_f0 <= 0x1.2d97c6p+2f)) {
        if (temp_f20 <= 0x1.999998p-4f) {
            M2C_FIELD(arg1, s32 *, 0x34) |= 0x04000000;
        } else if (0x1.dffffep+4f <= temp_f21) {
            M2C_FIELD(arg1, s32 *, 0x34) |= 0x04000000;
        } else {
            M2C_FIELD(arg1, s32 *, 0x34) |= 0x10000000;
        }
    }
}
