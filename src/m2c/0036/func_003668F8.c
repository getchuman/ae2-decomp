#include "common.h"
#include "m2c_macros.h"

s32 func_00342F38(s128);
s32 func_00342F70(s32);

void func_003668F8(s32 arg0, s128 arg1, f32 fparg0) {
    f32 temp_f0;
    s128 temp_v0;
    s32 temp_v0_2;

    M2C_FIELD(arg0, s32 *, 0x78) = 0xA;
    temp_f0 = M2C_FIELD(arg0, f32 *, 4);
    temp_v0 = M2C_FIELD(arg0, s128 *, 0x20);
    M2C_FIELD(arg0, f32 *, 4) = fparg0;
    M2C_FIELD(arg0, f32 *, 0x70) = temp_f0;
    M2C_FIELD(arg0, s128 *, 0x20) = arg1;
    M2C_FIELD(arg0, s128 *, 0x60) = temp_v0;
    M2C_FIELD(arg0, s32 *, 0x74) = 0;
    temp_v0_2 = func_00342F70(func_00342F38(arg1));
    M2C_FIELD(arg0, s128 *, 0x30) = 0;
    M2C_FIELD(arg0, s32 *, 8) = temp_v0_2;
}
