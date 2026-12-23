#include "common.h"
#include "m2c_macros.h"

extern s32 D_003E01C0[];
extern M2C_UNK D_004D08F0[];

void func_002714C8(void) {
    M2C_MEMBER((void *)D_004D08F0, f32 *, 0x1C) = 0;
    M2C_MEMBER((void *)D_004D08F0, f32 *, 0x20) = 0;
    if (D_003E01C0[0] & 0x80) {
        M2C_MEMBER((void *)D_004D08F0, f32 *, 0x1C) = (f32) 0.8f;
    }
    if (D_003E01C0[0] & 0x20) {
        M2C_MEMBER((void *)D_004D08F0, f32 *, 0x1C) = (f32) -0.8f;
    }
    if (D_003E01C0[0] & 0x40) {
        M2C_MEMBER((void *)D_004D08F0, f32 *, 0x20) = (f32) 0.8f;
    }
    if (D_003E01C0[0] & 0x10) {
        M2C_MEMBER((void *)D_004D08F0, f32 *, 0x20) = (f32) -0.8f;
    }
}
