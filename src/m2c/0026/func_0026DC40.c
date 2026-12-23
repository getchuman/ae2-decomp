#include "common.h"
#include "m2c_macros.h"

s32 func_00342D70(s32);
extern s32 D_003B2104[];

void func_0026DC40(s32 arg0) {
    s32 temp_v1;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x1B0);
    if (temp_v1 == 0) {
        goto block_2;
    }
    goto block_4;
block_2:
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x1B4);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x198);
    M2C_FIELD(arg0, s32 *, 0x4C) = 1;
    func_00342D70(arg0);
    goto block_6;
block_4:
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(arg0, s32 *, 0x1B4);
    M2C_FIELD(arg0, s32 *, 0x60) = (s32) M2C_FIELD(arg0, s32 *, 0x1B8);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(arg0, f32 *, 0x198);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f32 *, 0x194);
    M2C_FIELD(arg0, s32 *, 0x4C) = 9;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) (1.0f - ((f32) temp_v1 / (f32) (M2C_FIELD(arg0, s32 *, 0x1AC) + 1)));
    func_00342D70(arg0);
    if (D_003B2104[0] & 1) {
        goto block_6;
    }
    M2C_FIELD(arg0, s32 *, 0x1B0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1B0) - 1);
block_6:
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    return;
}
