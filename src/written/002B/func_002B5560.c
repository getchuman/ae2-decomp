#include "common.h"
#include "m2c_macros.h"
#include "mmi.h"

s32 func_001B79C0(s32);
f32 func_0026FC98(s32);
f32 func_0026FDA8(s32, f32);
void func_002B4E88(s32, f32, f32, s32, s128, s128);

void func_002B5560(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x960) = 0x3E7;
    M2C_FIELD(arg0, s32 *, 0x958) = 0;
    M2C_FIELD(arg0, s32 *, 0x964) = 0;
    M2C_FIELD(arg0, f32 *, 0x570) = (f32) (M2C_FIELD(arg0, f32 *, 0x570) * 0.6f);
    M2C_FIELD(arg0, f32 *, 0x578) = (f32) (M2C_FIELD(arg0, f32 *, 0x578) * 0.9f);
    M2C_FIELD(arg0, s32 *, 0x95C) = 0;
    if ((u32) (M2C_FIELD(arg0, s32 *, 0x510) - 0x91) >= 2U) {
        func_002B4E88(arg0, 0.0f, 9999.0f, 6, vec_words(0x8C, 0x96, 0xBE, 0x5A), vec_words(0x5A, 0x1E, 0xB4, 0x28));
    }
    if (M2C_FIELD(arg0, s8 *, 0x10C0) != 0) {
        if (--M2C_FIELD(arg0, s8 *, 0x10C0) <= 0) {
            func_001B79C0(0x810);
        }
    }
    if (M2C_FIELD(arg0, s8 *, 0xA4C) == 0) {
        func_0026FDA8(-1, func_0026FC98(-1) * 0.9f);
        M2C_FIELD(arg0, f32 *, 0x570) = (f32) (M2C_FIELD(arg0, f32 *, 0x570) * 0.95f);
        M2C_FIELD(arg0, f32 *, 0x578) = (f32) (M2C_FIELD(arg0, f32 *, 0x578) * 0.95f);
    }
}
