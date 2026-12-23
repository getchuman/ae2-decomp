#include "common.h"
#include "m2c_macros.h"

typedef union { s128 q; f32 f[4]; s32 w[4]; s64 d[2]; } Vector;

void func_003081F0(s32 arg0, s128 arg1, s32 arg2, s32 arg3) {
    s32 temp_a1;

    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0xA70) << 5) + M2C_FIELD(arg0, s32 *, 0xA60)), Vector *, 0).q = arg1;
    temp_a1 = M2C_FIELD(arg0, s32 *, 0xA60);
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0xA70) << 5) + temp_a1), s32 *, 0x10) = arg2;
    M2C_FIELD(((M2C_FIELD(arg0, s32 *, 0xA70) << 5) + temp_a1), s32 *, 0x14) = arg3;
    M2C_FIELD(arg0, s32 *, 0xA70) = (s32) (M2C_FIELD(arg0, s32 *, 0xA70) + 1);
}
