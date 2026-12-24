#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"
#include "vu0.h"

f32 func_001A2C40(f32);
s128 func_001B79C0(s32);
void func_0029B7B0(s32, s32, f32);
s128 func_002AE690(s32, s32);
void func_002B5560(s32);
s32 func_002B5930(s32);
void func_002C3F00(s32);
extern M2C_UNK D_004D5320[];
extern f32 D_00535940;
extern f32 D_00535944;
extern s8 D_00535959;

void func_002B67D0(s32 arg0) {
    u8 temp_v0;

    if (M2C_MEMBER(arg0, s8 *, 0x10C1) != 0) {
        if ((--M2C_MEMBER(arg0, s8 *, 0x10C1) << 0x18) <= 0) {
            func_002C3F00(5);
            func_001B79C0(0x1807);
        }
    }
    if ((M2C_MEMBER(arg0, s8 *, 0x538) != 0) || ((D_00535940 > 0.5f) && (M2C_MEMBER(arg0, f32 *, 0x524) >= 12.0f))) {
        func_002AE690(arg0, 6);
        func_002C3F00(0);
        M2C_MEMBER(arg0, s32 *, 0xC0C) = -1;
        return;
    }
    if (0.9f <= D_00535944) {
        M2C_MEMBER(arg0, s32 *, 0xC08) = (s32) (M2C_MEMBER(arg0, s32 *, 0xC08) + 1);
    }
    if (M2C_MEMBER(arg0, s32 *, 0xC08) >= 7) {
        if (!(vec_x(vec_dot(M2C_MEMBER(arg0, s128 *, 0x8E0), vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0)))) < func_001A2C40(0.8726645f))) {
            goto block_12;
        }
        goto block_15;
    }
block_12:
    if ((D_00535944 >= 1.0f) && (D_00535959 != 0)) {
block_15:
        M2C_MEMBER(arg0, s128 *, 0xBF0) = vec_normalize(M2C_MEMBER((void *)D_004D5320, s128 *, 0));
    }
    if (func_002B5930(arg0) == 0) {
        func_0029B7B0(arg0, 5, 0.95f);
        func_002B5560(arg0);
    }
}
